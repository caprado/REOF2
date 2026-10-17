void func_00546080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a0 << 0x30;                                   // 0x00546080: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00546084: dsra32 $v0, $v0, 0x10
    v1 = v0 << 2;                                               // 0x00546088: sll $v1, $v0, 2
    v0 = 0x5d << 16;                                            // 0x0054608c: lui $v0, 0x5d
    v0 = 0x005d4080;  // v0 + 0x4080                            // 0x00546090: addiu $v0, $v0, 0x4080
    v0 = v0 + v1;                                               // 0x00546094: addu $v0, $v0, $v1
    return func_001b7120();  // Tail call                       // 0x00546098: j 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x0054609c: lw $a0, 0($v0)
}