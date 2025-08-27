











#ifndef FT_SPLIT_H
# define FT_SPLIT_H

int		ft_is_separator(char c, char *charset);
int		ft_count_splits(char *str, char *charset);
void	ft_malloc_words(char **split_words, char *str, char *charset);
void	ft_write_words(char **split_words, char *str, char *charset);
char	**ft_split(char *str, char *charset);

#endif
