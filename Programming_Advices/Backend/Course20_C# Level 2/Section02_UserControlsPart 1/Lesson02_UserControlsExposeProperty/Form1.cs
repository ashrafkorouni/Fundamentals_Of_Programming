using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson02_UserControlsExposeProperty
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void Form1_Load(object sender, EventArgs e)
        {

        }

        private void button1_Click(object sender, EventArgs e)
        {
            MessageBox.Show(ctrlSampleCalc1.Result.ToString());
        }

        private void button2_Click(object sender, EventArgs e)
        {
            
                MessageBox.Show(ctrlSampleCalc1.FirstNumber.ToString());

        }

        private void button3_Click(object sender, EventArgs e)
        {
            
                MessageBox.Show(ctrlSampleCalc1.SecondNumber.ToString());

        }
    }
}
