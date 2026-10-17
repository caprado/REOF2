void func_00350c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0;                                                     // 0x00350c40: move $a3, $zero
    t0 = 0;                                                     // 0x00350c44: move $t0, $zero
    a1 = 0x39 << 16;                                            // 0x00350c48: lui $a1, 0x39
    a0 = 1;                                                     // 0x00350c4c: addiu $a0, $zero, 1
    a1 = 0x0038add0;  // a1 + -0x5230                           // 0x00350c50: addiu $a1, $a1, -0x5230
    v1 = t0 >> 5;                                               // 0x00350c54: sra $v1, $t0, 5
label_0x350c58:
    v0 = t0 & 0x1f;                                             // 0x00350c58: andi $v0, $t0, 0x1f
    a2 = v1 << 2;                                               // 0x00350c5c: sll $a2, $v1, 2
    v1 = a0 << v0;                                              // 0x00350c60: sllv $v1, $a0, $v0
    v0 = a1 + a2;                                               // 0x00350c64: addu $v0, $a1, $a2
    v0 = *(int32_t*)((v0) + 0x48);                              // 0x00350c68: lw $v0, 0x48($v0)
    v0 = v0 & v1;                                               // 0x00350c6c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x350c7c;                           // 0x00350c70: beqz $v0, 0x350c7c
    v0 = a3 + 1;                                                // 0x00350c74: addiu $v0, $a3, 1
    a3 = v0 & 0xff;                                             // 0x00350c78: andi $a3, $v0, 0xff
label_0x350c7c:
    t0 = t0 + 1;                                                // 0x00350c7c: addiu $t0, $t0, 1
    v0 = (t0 < 0x40) ? 1 : 0;                                   // 0x00350c80: slti $v0, $t0, 0x40
    if (v0 != 0) goto label_0x350c58;                           // 0x00350c84: bnez $v0, 0x350c58
    v1 = t0 >> 5;                                               // 0x00350c88: sra $v1, $t0, 5
    at = 0x39 << 16;                                            // 0x00350c8c: lui $at, 0x39
    v0 = g_0038ae24;  // Global at 0x0038ae24                   // 0x00350c90: lbu $v0, -0x51dc($at)
    if (v0 == 0) goto label_0x350ccc;                           // 0x00350c94: beqz $v0, 0x350ccc
    a0 = a3 & 0xff;                                             // 0x00350c98: andi $a0, $a3, 0xff
    v0 = v0 & 0xff;                                             // 0x00350c9c: andi $v0, $v0, 0xff
    v1 = a0 << 2;                                               // 0x00350ca0: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x00350ca4: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x00350ca8: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x00350cac: addu $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x00350cb0: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00350cb4: div $zero, $v1, $v0
    /* nop */                                                   // 0x00350cb8: nop 
    /* nop */                                                   // 0x00350cbc: nop 
    v0 = lo;                                                    // 0x00350cc0: mflo $v0
    goto label_0x350cd0;                                        // 0x00350cc4: b 0x350cd0
    v0 = v0 & 0xff;                                             // 0x00350cc8: andi $v0, $v0, 0xff
label_0x350ccc:
    v0 = 0x64;                                                  // 0x00350ccc: addiu $v0, $zero, 0x64
label_0x350cd0:
    return;                                                     // 0x00350cd0: jr $ra
}