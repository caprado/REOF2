void func_00639480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 0xbbc);                             // 0x00639480: lw $a3, 0xbbc($a0)
    t0 = a1 & 0xff;                                             // 0x00639484: andi $t0, $a1, 0xff
    v1 = 0xff << 16;                                            // 0x00639488: lui $v1, 0xff
    a1 = t0 << 0x18;                                            // 0x0063948c: sll $a1, $t0, 0x18
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x00639490: ori $v1, $v1, 0xffff
    v1 = a1 | v1;                                               // 0x00639494: or $v1, $a1, $v1
    a1 = a3 | 0x8000;                                           // 0x00639498: ori $a1, $a3, 0x8000
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x0063949c: sw $a1, 0xbbc($a0)
    *(uint32_t*)((a0) + 0xcf0) = v1;                            // 0x006394a0: sw $v1, 0xcf0($a0)
    *(uint32_t*)((a0) + 0xcf8) = a2;                            // 0x006394a4: sw $a2, 0xcf8($a0)
    v1 = *(int32_t*)((a0) + 0xcf8);                             // 0x006394a8: lw $v1, 0xcf8($a0)
    lo = (unsigned)t0 / (unsigned)v1; hi = (unsigned)t0 % (unsigned)v1;  // 0x006394ac: divu $zero, $t0, $v1
    /* nop */                                                   // 0x006394b0: nop 
    /* nop */                                                   // 0x006394b4: nop 
    v1 = lo;                                                    // 0x006394b8: mflo $v1
    v1 = v1 << 0x18;                                            // 0x006394bc: sll $v1, $v1, 0x18
    return;                                                     // 0x006394c0: jr $ra
    *(uint32_t*)((a0) + 0xcf4) = v1;                            // 0x006394c4: sw $v1, 0xcf4($a0)
}