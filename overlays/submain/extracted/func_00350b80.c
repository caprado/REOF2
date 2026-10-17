void func_00350b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00350b80: andi $v1, $a0, 0xff
    v0 = 0x964;                                                 // 0x00350b84: addiu $v0, $zero, 0x964
    a0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00350b88: mult $a0, $v1, $v0
    a1 = 0x31 << 16;                                            // 0x00350b8c: lui $a1, 0x31
    a1 = 0x00311d30;  // a1 + 0x1d30                            // 0x00350b90: addiu $a1, $a1, 0x1d30
    t1 = 0;                                                     // 0x00350b94: move $t1, $zero
    t0 = 0;                                                     // 0x00350b98: move $t0, $zero
    a2 = a1 + a0;                                               // 0x00350b9c: addu $a2, $a1, $a0
    v0 = t0 << 3;                                               // 0x00350ba0: sll $v0, $t0, 3
label_0x350ba4:
    a3 = 0;                                                     // 0x00350ba4: move $a3, $zero
    v0 = v0 + t0;                                               // 0x00350ba8: addu $v0, $v0, $t0
    v0 = v0 << 4;                                               // 0x00350bac: sll $v0, $v0, 4
    a1 = a2 + v0;                                               // 0x00350bb0: addu $a1, $a2, $v0
label_0x350bb4:
    v0 = a3 << 1;                                               // 0x00350bb4: sll $v0, $a3, 1
    v0 = a1 + v0;                                               // 0x00350bb8: addu $v0, $a1, $v0
    a3 = a3 + 1;                                                // 0x00350bbc: addiu $a3, $a3, 1
    v1 = *(uint16_t*)((v0) + 0xe8);                             // 0x00350bc0: lhu $v1, 0xe8($v0)
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x00350bc4: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x350bb4;                           // 0x00350bc8: bnez $v0, 0x350bb4
    t1 = t1 + v1;                                               // 0x00350bcc: addu $t1, $t1, $v1
    t0 = t0 + 1;                                                // 0x00350bd0: addiu $t0, $t0, 1
    v0 = (t0 < 0x10) ? 1 : 0;                                   // 0x00350bd4: slti $v0, $t0, 0x10
    if (v0 != 0) goto label_0x350ba4;                           // 0x00350bd8: bnez $v0, 0x350ba4
    v0 = t0 << 3;                                               // 0x00350bdc: sll $v0, $t0, 3
    if (t1 == 0) goto label_0x350c30;                           // 0x00350be0: beqz $t1, 0x350c30
    v0 = 0;                                                     // 0x00350be4: move $v0, $zero
    v0 = 0x31 << 16;                                            // 0x00350be8: lui $v0, 0x31
    v0 = 0x00312738;  // v0 + 0x2738                            // 0x00350bec: addiu $v0, $v0, 0x2738
    v0 = v0 + a0;                                               // 0x00350bf0: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00350bf4: lw $v0, 0($v0)
    lo = (unsigned)v0 / (unsigned)t1; hi = (unsigned)v0 % (unsigned)t1;  // 0x00350bf8: divu $zero, $v0, $t1
    /* nop */                                                   // 0x00350bfc: nop 
    /* nop */                                                   // 0x00350c00: nop 
    v0 = lo;                                                    // 0x00350c04: mflo $v0
    v0 = v0 & 0xff;                                             // 0x00350c08: andi $v0, $v0, 0xff
    if (v0 >= 0) goto label_0x350c1c;                           // 0x00350c0c: bgez $v0, 0x350c1c
    at = (v0 < 0x65) ? 1 : 0;                                   // 0x00350c10: slti $at, $v0, 0x65
    goto label_0x350c2c;                                        // 0x00350c14: b 0x350c2c
    v0 = 0;                                                     // 0x00350c18: move $v0, $zero
label_0x350c1c:
    if (at != 0) goto label_0x350c2c;                           // 0x00350c1c: bnez $at, 0x350c2c
    /* nop */                                                   // 0x00350c20: nop 
    goto label_0x350c2c;                                        // 0x00350c24: b 0x350c2c
    v0 = 0x64;                                                  // 0x00350c28: addiu $v0, $zero, 0x64
label_0x350c2c:
    v0 = v0 & 0xff;                                             // 0x00350c2c: andi $v0, $v0, 0xff
label_0x350c30:
    return;                                                     // 0x00350c30: jr $ra
}