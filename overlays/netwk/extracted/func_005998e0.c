void func_005998e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 >> 0xc;                                             // 0x005998e0: sra $v0, $a0, 0xc
    v1 = (int64_t)v0 << 0x30;                                   // 0x005998e4: dsll32 $v1, $v0, 0x10
    v0 = a0 & 0xfff;                                            // 0x005998e8: andi $v0, $a0, 0xfff
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005998ec: dsra32 $v1, $v1, 0x10
    a0 = v1 << 0xa;                                             // 0x005998f0: sll $a0, $v1, 0xa
    v0 = (int64_t)v0 << 0x30;                                   // 0x005998f4: dsll32 $v0, $v0, 0x10
    v1 = 0x68 << 16;                                            // 0x005998f8: lui $v1, 0x68
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005998fc: dsra32 $v0, $v0, 0x10
    v1 = 0x0067ece0;  // v1 + -0x1320                           // 0x00599900: addiu $v1, $v1, -0x1320
    v1 = v1 + a0;                                               // 0x00599904: addu $v1, $v1, $a0
    return;                                                     // 0x00599908: jr $ra
    v0 = v0 + v1;                                               // 0x0059990c: addu $v0, $v0, $v1
}