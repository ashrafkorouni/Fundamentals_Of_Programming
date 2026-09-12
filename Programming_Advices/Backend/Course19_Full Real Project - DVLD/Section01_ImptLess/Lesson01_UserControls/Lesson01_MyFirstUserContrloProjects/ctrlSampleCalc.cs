using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson01_MyFirstUserContrloProjects
{
    public partial class ctrlSampleCalc : UserControl
    {
        public ctrlSampleCalc()
        {
            InitializeComponent();
        }

        private void btnCalaculate_Click(object sender, EventArgs e)
        {
            lblResult.Text = (int.Parse(textBox1.Text) + int.Parse(textBox2.Text)).ToString(); 
        }
    }
}
