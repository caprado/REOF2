void func_00613b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2 & 0xff;                                             // 0x00613b60: andi $v1, $a2, 0xff
    a3 = a3 & 0xff;                                             // 0x00613b64: andi $a3, $a3, 0xff
    v1 = v1 & 7;                                                // 0x00613b68: andi $v1, $v1, 7
    a2 = a3 << 2;                                               // 0x00613b6c: sll $a2, $a3, 2
    t1 = v1 << 2;                                               // 0x00613b70: sll $t1, $v1, 2
    a2 = a2 + a3;                                               // 0x00613b74: addu $a2, $a2, $a3
    v1 = t0 & 0xff;                                             // 0x00613b78: andi $v1, $t0, 0xff
    a2 = a2 << 2;                                               // 0x00613b7c: sll $a2, $a2, 2
    t0 = 0x74 << 16;                                            // 0x00613b80: lui $t0, 0x74
    a1 = 0x9c4;                                                 // 0x00613b84: addiu $a1, $zero, 0x9c4
    t0 = 0x0073c200;  // t0 + -0x3e00                           // 0x00613b88: addiu $t0, $t0, -0x3e00
    v1 = v1 << 1;                                               // 0x00613b8c: sll $v1, $v1, 1
    t0 = t0 + t1;                                               // 0x00613b90: addu $t0, $t0, $t1
    a0 = a2 + a0;                                               // 0x00613b94: addu $a0, $a2, $a0
    a3 = *(int32_t*)(t0);                                       // 0x00613b98: lw $a3, 0($t0)
    a2 = v1 + a0;                                               // 0x00613b9c: addu $a2, $v1, $a0
    v1 = *(int16_t*)((a2) + 0xc00);                             // 0x00613ba0: lh $v1, 0xc00($a2)
    lo = (unsigned)a1 / (unsigned)a3; hi = (unsigned)a1 % (unsigned)a3;  // 0x00613ba4: divu $zero, $a1, $a3
    /* nop */                                                   // 0x00613ba8: nop 
    /* nop */                                                   // 0x00613bac: nop 
    a1 = lo;                                                    // 0x00613bb0: mflo $a1
    a0 = a1 + 1;                                                // 0x00613bb4: addiu $a0, $a1, 1
    a0 = (int64_t)a0 << 0x30;                                   // 0x00613bb8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00613bbc: dsra32 $a0, $a0, 0x10
    v1 = v1 - a0;                                               // 0x00613bc0: subu $v1, $v1, $a0
    *(uint16_t*)((a2) + 0xc00) = v1;                            // 0x00613bc4: sh $v1, 0xc00($a2)
    v1 = *(int16_t*)((a2) + 0xc00);                             // 0x00613bc8: lh $v1, 0xc00($a2)
    if (v1 < 0) goto label_0x613be0;                            // 0x00613bcc: bltz $v1, 0x613be0
    t0 = a2 + 0xc00;                                            // 0x00613bd0: addiu $t0, $a2, 0xc00
    at = (v1 < 0x2000) ? 1 : 0;                                 // 0x00613bd4: slti $at, $v1, 0x2000
    if (at != 0) goto label_0x613be4;                           // 0x00613bd8: bnez $at, 0x613be4
    /* nop */                                                   // 0x00613bdc: nop 
label_0x613be0:
    *(uint16_t*)(t0) = 0;                                       // 0x00613be0: sh $zero, 0($t0)
label_0x613be4:
    return;                                                     // 0x00613be4: jr $ra
}