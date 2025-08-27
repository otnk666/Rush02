echo ◆-10
../rush-02 -10
echo ◆10.5
../rush-02 10.5
echo ◆hey
../rush-02 hey
echo ◆0001
../rush-02 0001
echo ◆000
../rush-02 000
echo ◆99
../rush-02 99
echo ◆300 末尾に0が出ている
../rush-02 300
echo ◆3000
../rush-02 3000
echo ◆30000
../rush-02 30000
echo ◆300000 segmentation fault error
../rush-02 300000
echo ◆123456789012345678901234567890123456789
../rush-02 123456789012345678901234567890123456789
echo ◆1234567890123456789012345678901234567890 表現できる桁数が大きすぎる場合（dict errorになっていなかった
../rush-02 1234567890123456789012345678901234567890
echo ◆引数に他の辞書を取るケース
../rush-02 numbers_other.dict 99
echo ◆空の辞書ファイルを取るケース
../rush-02 numbers_NULL.dict 99
echo ◆コロンのないの辞書を取るケース
../rush-02 numbers_error_not_coron.dict 99
echo ◆引数の最初の数字が、数字出ないのないの辞書を取るケース
../rush-02 numbers_error_not_coron.dict 99
echo ◆辞書ファイルが存在しないケース
../rush-02 numbers_feioajfaoNULL.dict 99
echo "◆引数の数が４以上（argc＝4) は未出力でOKとする"
../rush-02 numbers.dict 99 a
echo "◆引数の数が ない場合は未出力でOKとする"
../rush-02
echo "◆引数のミス"
../rush-02 42 numbers.dict
../rush-02 4a2 numbers.dict
