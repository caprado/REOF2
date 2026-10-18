/** @category game/state @status complete @author caprado */
void func_0066bad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0066bad0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0066bad4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0066bad8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066badc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066bae0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066bae4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066bae8: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0066baec: jal 0x1afb10
    s0 = a0;                                                    // 0x0066baf0: move $s0, $a0
    v1 = 1;                                                     // 0x0066baf4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x66bb10;                          // 0x0066baf8: bne $v0, $v1, 0x66bb10
    at = 0x49 << 16;                                            // 0x0066bafc: lui $at, 0x49
    func_006d6fe0();  // 6d6fe0                                 // 0x0066bb00: jal 0x6d6fe0
    a0 = s0;                                                    // 0x0066bb04: move $a0, $s0
    goto label_0x66bbfc;                                        // 0x0066bb08: b 0x66bbfc
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0066bb0c: ld $ra, 0x50($sp)
label_0x66bb10:
    g_00491291 = s0;  // Global at 0x00491291                   // 0x0066bb10: sb $s0, 0x1291($at)
    at = 0x31 << 16;                                            // 0x0066bb14: lui $at, 0x31
    v1 = g_003137c8;  // Global at 0x003137c8                   // 0x0066bb18: lbu $v1, 0x37c8($at)
    if (v1 == 0) goto label_0x66bbf8;                           // 0x0066bb1c: beqz $v1, 0x66bbf8
    v1 = s0 & 0xff;                                             // 0x0066bb20: andi $v1, $s0, 0xff
    a0 = 0x49 << 16;                                            // 0x0066bb24: lui $a0, 0x49
    s1 = v1 << 2;                                               // 0x0066bb28: sll $s1, $v1, 2
    a0 = 0x00491218;  // a0 + 0x1218                            // 0x0066bb2c: addiu $a0, $a0, 0x1218
    v1 = 0x49 << 16;                                            // 0x0066bb30: lui $v1, 0x49
    a0 = a0 + s1;                                               // 0x0066bb34: addu $a0, $a0, $s1
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066bb38: addiu $v1, $v1, 0x11a0
    *(uint32_t*)(a0) = 0;                                       // 0x0066bb3c: sw $zero, 0($a0)
    s3 = v1 + s1;                                               // 0x0066bb40: addu $s3, $v1, $s1
    s2 = s3 + 0x18;                                             // 0x0066bb44: addiu $s2, $s3, 0x18
label_0x66bb48:
    a0 = *(int32_t*)(s3);                                       // 0x0066bb48: lw $a0, 0($s3)
    v1 = *(int32_t*)(s2);                                       // 0x0066bb4c: lw $v1, 0($s2)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0066bb50: sltu $v1, $zero, $v1
    v1 = v1 ^ 1;                                                // 0x0066bb54: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x66bb7c;                           // 0x0066bb58: bnez $v1, 0x66bb7c
    s4 = *(int32_t*)(a0);                                       // 0x0066bb5c: lw $s4, 0($a0)
    v1 = 0x49 << 16;                                            // 0x0066bb60: lui $v1, 0x49
    v1 = 0x004911b8;  // v1 + 0x11b8                            // 0x0066bb64: addiu $v1, $v1, 0x11b8
    a0 = v1 + s1;                                               // 0x0066bb68: addu $a0, $v1, $s1
    v1 = *(int32_t*)(a0);                                       // 0x0066bb6c: lw $v1, 0($a0)
    v1 = v1 + -1;                                               // 0x0066bb70: addiu $v1, $v1, -1
    goto label_0x66bbf8;                                        // 0x0066bb74: b 0x66bbf8
    *(uint32_t*)(a0) = v1;                                      // 0x0066bb78: sw $v1, 0($a0)
label_0x66bb7c:
    s0 = (int64_t)s4 << 0x28;                                   // 0x0066bb7c: dsll32 $s0, $s4, 8
    v0 = 0x72 << 16;                                            // 0x0066bb80: lui $v0, 0x72
    s0 = (uint64_t)s0 >> 0x28;                                  // 0x0066bb84: dsrl32 $s0, $s0, 8
    v0 = 0x00725540;  // v0 + 0x5540                            // 0x0066bb88: addiu $v0, $v0, 0x5540
    v1 = s0 << 2;                                               // 0x0066bb8c: sll $v1, $s0, 2
    v0 = v0 + v1;                                               // 0x0066bb90: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0066bb94: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0066bb98: jalr $v0
    a0 = a0 + 4;                                                // 0x0066bb9c: addiu $a0, $a0, 4
    v1 = 2;                                                     // 0x0066bba0: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x66bbb8;                          // 0x0066bba4: bne $v0, $v1, 0x66bbb8
    v1 = 0xa;                                                   // 0x0066bba8: addiu $v1, $zero, 0xa
    v1 = *(int32_t*)(s3);                                       // 0x0066bbac: lw $v1, 0($s3)
    goto label_0x66bbcc;                                        // 0x0066bbb0: b 0x66bbcc
    s4 = *(int32_t*)(v1);                                       // 0x0066bbb4: lw $s4, 0($v1)
label_0x66bbb8:
    if (s0 == v1) goto label_0x66bbf8;                          // 0x0066bbb8: beq $s0, $v1, 0x66bbf8
    /* nop */                                                   // 0x0066bbbc: nop 
    v1 = 0xd;                                                   // 0x0066bbc0: addiu $v1, $zero, 0xd
    if (s0 == v1) goto label_0x66bbf8;                          // 0x0066bbc4: beq $s0, $v1, 0x66bbf8
    /* nop */                                                   // 0x0066bbc8: nop 
label_0x66bbcc:
    if (v0 != 0) goto label_0x66bb48;                           // 0x0066bbcc: bnez $v0, 0x66bb48
    v1 = 0xff00 << 16;                                          // 0x0066bbd0: lui $v1, 0xff00
    a0 = 1;                                                     // 0x0066bbd4: addiu $a0, $zero, 1
    a1 = s4 & v1;                                               // 0x0066bbd8: and $a1, $s4, $v1
    v1 = *(int32_t*)(s3);                                       // 0x0066bbdc: lw $v1, 0($s3)
    a1 = (unsigned)a1 >> 0x18;                                  // 0x0066bbe0: srl $a1, $a1, 0x18
    a0 = a0 << a1;                                              // 0x0066bbe4: sllv $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0066bbe8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066bbec: addu $v1, $v1, $a0
    goto label_0x66bb48;                                        // 0x0066bbf0: b 0x66bb48
    *(uint32_t*)(s3) = v1;                                      // 0x0066bbf4: sw $v1, 0($s3)
label_0x66bbf8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0066bbf8: ld $ra, 0x50($sp)
label_0x66bbfc:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0066bbfc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066bc00: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066bc04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066bc08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066bc0c: lq $s0, 0($sp)
    return;                                                     // 0x0066bc10: jr $ra
    sp = sp + 0x60;                                             // 0x0066bc14: addiu $sp, $sp, 0x60
}