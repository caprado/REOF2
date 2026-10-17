void func_0016da58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016da58: addiu $sp, $sp, -0x30
    v0 = a1 << 2;                                               // 0x0016da5c: sll $v0, $a1, 2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016da60: sd $s3, 0x18($sp)
    s3 = 0x23 << 16;                                            // 0x0016da64: lui $s3, 0x23
    s3 = s3 + v0;                                               // 0x0016da68: addu $s3, $s3, $v0
    s3 = *(int32_t*)((s3) + -0x6c90);                           // 0x0016da6c: lw $s3, -0x6c90($s3)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016da70: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0016da74: move $s1, $a2
    a2 = 0x157 << 16;                                           // 0x0016da78: lui $a2, 0x157
    a1 = s3;                                                    // 0x0016da7c: move $a1, $s3
    a2 = 0x015752a0;  // a2 | 0x52a0                            // 0x0016da80: ori $a2, $a2, 0x52a0
    *(uint64_t*)(sp) = s0;                                      // 0x0016da84: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016da88: sd $s2, 0x10($sp)
    s0 = a3;                                                    // 0x0016da8c: move $s0, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016da90: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0016da94: sd $ra, 0x28($sp)
    s2 = 0x23 << 16;                                            // 0x0016da98: lui $s2, 0x23
    s2 = s2 + v0;                                               // 0x0016da9c: addu $s2, $s2, $v0
    s2 = *(int32_t*)((s2) + -0x6ee8);                           // 0x0016daa0: lw $s2, -0x6ee8($s2)
    func_0015b7b0();  // 15b7b0                                 // 0x0016daa4: jal 0x15b7b0
    s4 = t0;                                                    // 0x0016daa8: move $s4, $t0
    v1 = v0 - s0;                                               // 0x0016daac: subu $v1, $v0, $s0
    v0 = (v1 < 0) ? 1 : 0;                                      // 0x0016dab0: slti $v0, $v1, 0
    if (s1 == 0) goto label_0x16dbc8;                           // 0x0016dab4: beqz $s1, 0x16dbc8
    if (v0 != 0) v1 = 0;                                        // 0x0016dab8: movn $v1, $zero, $v0
    v0 = 0x7512;                                                // 0x0016dabc: addiu $v0, $zero, 0x7512
    if (s3 == v0) goto label_0x16dad8;                          // 0x0016dac0: beq $s3, $v0, 0x16dad8
    v0 = 0 | 0xea24;                                            // 0x0016dac4: ori $v0, $zero, 0xea24
    if (s3 != v0) { lo = v1 / s2; hi = v1 % s2; goto label_0x16dbcc; }  // 0x0016dac8: bnel $s3, $v0, 0x16dbcc
    /* (delay slot executed only when the branch above is taken) */  // 0x0016dacc: div $zero, $v1, $s2
    goto label_0x16dae8;                                        // 0x0016dad0: b 0x16dae8
    v0 = 0x23 << 16;                                            // 0x0016dad4: lui $v0, 0x23
label_0x16dad8:
    v0 = 0x23 << 16;                                            // 0x0016dad8: lui $v0, 0x23
    goto label_0x16daec;                                        // 0x0016dadc: b 0x16daec
    t0 = 0x00229140;  // v0 + -0x6ec0                           // 0x0016dae0: addiu $t0, $v0, -0x6ec0
    /* nop */                                                   // 0x0016dae4: nop 
label_0x16dae8:
    t0 = 0x00229160;  // v0 + -0x6ea0                           // 0x0016dae8: addiu $t0, $v0, -0x6ea0
label_0x16daec:
    v0 = *(int32_t*)(t0);                                       // 0x0016daec: lw $v0, 0($t0)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0016daf0: div $zero, $v1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x16dafc; }    // 0x0016daf4: beqzl $v0, 0x16dafc
    /* (delay slot executed only when the branch above is taken) */  // 0x0016daf8: break 0, 7
label_0x16dafc:
    v1 = *(int32_t*)((t0) + 4);                                 // 0x0016dafc: lw $v1, 4($t0)
    a2 = *(int32_t*)((t0) + 8);                                 // 0x0016db00: lw $a2, 8($t0)
    a0 = hi;                                                    // 0x0016db04: mfhi $a0
    a1 = lo;                                                    // 0x0016db08: mflo $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0016db0c: div $zero, $a0, $v1
    t1 = a1;                                                    // 0x0016db10: move $t1, $a1
    v0 = hi;                                                    // 0x0016db14: mfhi $v0
    a0 = lo;                                                    // 0x0016db18: mflo $a0
    v1 = v0;                                                    // 0x0016db1c: move $v1, $v0
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x0016db20: slt $v0, $v1, $a2
    if (v0 == 0) goto label_0x16db50;                           // 0x0016db24: beqz $v0, 0x16db50
    t2 = a0;                                                    // 0x0016db28: move $t2, $a0
    v0 = *(int32_t*)((t0) + 0x14);                              // 0x0016db2c: lw $v0, 0x14($t0)
    a1 = 0;                                                     // 0x0016db30: move $a1, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0016db34: div $zero, $v1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x16db40; }    // 0x0016db38: beqzl $v0, 0x16db40
    /* (delay slot executed only when the branch above is taken) */  // 0x0016db3c: break 0, 7
label_0x16db40:
    v1 = lo;                                                    // 0x0016db40: mflo $v1
    a0 = hi;                                                    // 0x0016db44: mfhi $a0
    goto label_0x16dbb0;                                        // 0x0016db48: b 0x16dbb0
    a2 = v1;                                                    // 0x0016db4c: move $a2, $v1
label_0x16db50:
    v0 = *(int32_t*)((t0) + 0xc);                               // 0x0016db50: lw $v0, 0xc($t0)
    v1 = v1 - a2;                                               // 0x0016db54: subu $v1, $v1, $a2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0016db58: div $zero, $v1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x16db64; }    // 0x0016db5c: beqzl $v0, 0x16db64
    /* (delay slot executed only when the branch above is taken) */  // 0x0016db60: break 0, 7
label_0x16db64:
    a2 = *(int32_t*)((t0) + 0x10);                              // 0x0016db64: lw $a2, 0x10($t0)
    v1 = hi;                                                    // 0x0016db68: mfhi $v1
    a0 = lo;                                                    // 0x0016db6c: mflo $a0
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x0016db70: slt $v0, $v1, $a2
    if (v0 == 0) goto label_0x16db90;                           // 0x0016db74: beqz $v0, 0x16db90
    a1 = a0 + 1;                                                // 0x0016db78: addiu $a1, $a0, 1
    v0 = *(int32_t*)((t0) + 0x1c);                              // 0x0016db7c: lw $v0, 0x1c($t0)
    a2 = 0;                                                     // 0x0016db80: move $a2, $zero
    goto label_0x16dbb4;                                        // 0x0016db84: b 0x16dbb4
    a3 = v1 + v0;                                               // 0x0016db88: addu $a3, $v1, $v0
    /* nop */                                                   // 0x0016db8c: nop 
label_0x16db90:
    v0 = *(int32_t*)((t0) + 0x14);                              // 0x0016db90: lw $v0, 0x14($t0)
    v1 = v1 - a2;                                               // 0x0016db94: subu $v1, $v1, $a2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0016db98: div $zero, $v1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x16dba4; }    // 0x0016db9c: beqzl $v0, 0x16dba4
    /* (delay slot executed only when the branch above is taken) */  // 0x0016dba0: break 0, 7
label_0x16dba4:
    v1 = lo;                                                    // 0x0016dba4: mflo $v1
    a0 = hi;                                                    // 0x0016dba8: mfhi $a0
    a2 = v1 + 1;                                                // 0x0016dbac: addiu $a2, $v1, 1
label_0x16dbb0:
    a3 = a0;                                                    // 0x0016dbb0: move $a3, $a0
label_0x16dbb4:
    v0 = *(int32_t*)((t0) + 0x18);                              // 0x0016dbb4: lw $v0, 0x18($t0)
    v1 = lo = (uint64_t)v0 * t2; hi = high32;                   // 0x0016dbb8: mult $v1, $v0, $t2
    goto label_0x16dc0c;                                        // 0x0016dbbc: b 0x16dc0c
    a1 = v1 + a1;                                               // 0x0016dbc0: addu $a1, $v1, $a1
    /* nop */                                                   // 0x0016dbc4: nop 
label_0x16dbc8:
    lo = v1 / s2; hi = v1 % s2;                                 // 0x0016dbc8: div $zero, $v1, $s2
label_0x16dbcc:
    v1 = 0x3c;                                                  // 0x0016dbcc: addiu $v1, $zero, 0x3c
    a0 = 0x3c;                                                  // 0x0016dbd0: addiu $a0, $zero, 0x3c
    if (s2 == 0) { /* break (trap) */ goto label_0x16dbdc; }    // 0x0016dbd4: beqzl $s2, 0x16dbdc
    /* (delay slot executed only when the branch above is taken) */  // 0x0016dbd8: break 0, 7
label_0x16dbdc:
    a1 = 0x3c;                                                  // 0x0016dbdc: addiu $a1, $zero, 0x3c
    a2 = 0x3c;                                                  // 0x0016dbe0: addiu $a2, $zero, 0x3c
    v0 = lo;                                                    // 0x0016dbe4: mflo $v0
    a3 = hi;                                                    // 0x0016dbe8: mfhi $a3
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0016dbec: div $zero, $v0, $v1
    v0 = lo;                                                    // 0x0016dbf0: mflo $v0
    a0 = hi;                                                    // 0x0016dbf4: mfhi $a0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0016dbf8: div $zero, $v0, $v1
    a2 = a0;                                                    // 0x0016dbfc: move $a2, $a0
    v0 = lo;                                                    // 0x0016dc00: mflo $v0
    a1 = hi;                                                    // 0x0016dc04: mfhi $a1
    t1 = v0;                                                    // 0x0016dc08: move $t1, $v0
label_0x16dc0c:
    *(uint32_t*)((s4) + 0x14) = a3;                             // 0x0016dc0c: sw $a3, 0x14($s4)
    *(uint32_t*)((s4) + 8) = t1;                                // 0x0016dc10: sw $t1, 8($s4)
    *(uint32_t*)((s4) + 0xc) = a1;                              // 0x0016dc14: sw $a1, 0xc($s4)
    *(uint32_t*)((s4) + 0x10) = a2;                             // 0x0016dc18: sw $a2, 0x10($s4)
    s0 = *(int64_t*)(sp);                                       // 0x0016dc1c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016dc20: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016dc24: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016dc28: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016dc2c: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0016dc30: ld $ra, 0x28($sp)
    return;                                                     // 0x0016dc34: jr $ra
    sp = sp + 0x30;                                             // 0x0016dc38: addiu $sp, $sp, 0x30
}