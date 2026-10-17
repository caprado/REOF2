void func_006bda38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006bda38: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006bda3c: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bda40: sd $s4, 0x50($sp)
    s6 = 0;                                                     // 0x006bda44: move $s6, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bda48: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006bda4c: move $s4, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bda50: sd $s0, 0x10($sp)
    s3 = a1;                                                    // 0x006bda54: move $s3, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006bda58: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006bda5c: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bda60: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bda64: sd $s2, 0x30($sp)
    if (s0 == 0) goto label_0x6bda7c;                           // 0x006bda68: beqz $s0, 0x6bda7c
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bda6c: sd $s1, 0x20($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006bda70: lw $v0, 8($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6bda84; } // 0x006bda74: bnezl $v0, 0x6bda84
    /* (delay slot executed only when the branch above is taken) */  // 0x006bda78: lw $v1, 0($s0)
label_0x6bda7c:
    goto label_0x6bdbc0;                                        // 0x006bda7c: b 0x6bdbc0
    v0 = 0;                                                     // 0x006bda80: move $v0, $zero
label_0x6bda84:
    s1 = 1;                                                     // 0x006bda84: addiu $s1, $zero, 1
    if (v1 == 0) goto label_0x6bdad4;                           // 0x006bda88: beqz $v1, 0x6bdad4
    s2 = *(int32_t*)((s0) + 4);                                 // 0x006bda8c: lw $s2, 4($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x006bda90: lbu $a2, 0($v0)
    v0 = 2;                                                     // 0x006bda94: addiu $v0, $zero, 2
    if (s2 != v0) goto label_0x6bdab4;                          // 0x006bda98: bne $s2, $v0, 0x6bdab4
    v0 = 0x102;                                                 // 0x006bda9c: addiu $v0, $zero, 0x102
    v0 = (a2 < 0x80) ? 1 : 0;                                   // 0x006bdaa0: slti $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6bdab4;                           // 0x006bdaa4: bnez $v0, 0x6bdab4
    v0 = 0x102;                                                 // 0x006bdaa8: addiu $v0, $zero, 0x102
    goto label_0x6bdad0;                                        // 0x006bdaac: b 0x6bdad0
    s4 = 1;                                                     // 0x006bdab0: addiu $s4, $zero, 1
label_0x6bdab4:
    if (s2 != v0) goto label_0x6bdad4;                          // 0x006bdab4: bne $s2, $v0, 0x6bdad4
    s1 = v1 + s4;                                               // 0x006bdab8: addu $s1, $v1, $s4
    v0 = (a2 < 0x81) ? 1 : 0;                                   // 0x006bdabc: slti $v0, $a2, 0x81
    if (v0 != 0) goto label_0x6bdad8;                           // 0x006bdac0: bnez $v0, 0x6bdad8
    a0 = 0;                                                     // 0x006bdac4: move $a0, $zero
    s4 = 1;                                                     // 0x006bdac8: addiu $s4, $zero, 1
    s6 = 0xff;                                                  // 0x006bdacc: addiu $s6, $zero, 0xff
label_0x6bdad0:
    s1 = v1 + s4;                                               // 0x006bdad0: addu $s1, $v1, $s4
label_0x6bdad4:
    a0 = 0;                                                     // 0x006bdad4: move $a0, $zero
label_0x6bdad8:
    a1 = s1;                                                    // 0x006bdad8: move $a1, $s1
    func_006bf1f8();  // 6bf1f8                                 // 0x006bdadc: jal 0x6bf1f8
    a2 = 2;                                                     // 0x006bdae0: addiu $a2, $zero, 2
    if (s3 == 0) goto label_0x6bdbc0;                           // 0x006bdae4: beqz $s3, 0x6bdbc0
    s5 = v0;                                                    // 0x006bdae8: move $s5, $v0
    v0 = *(int32_t*)(s3);                                       // 0x006bdaec: lw $v0, 0($s3)
    a2 = s1;                                                    // 0x006bdaf0: move $a2, $s1
    a0 = sp;                                                    // 0x006bdaf4: move $a0, $sp
    a1 = 0;                                                     // 0x006bdaf8: move $a1, $zero
    *(uint32_t*)(sp) = v0;                                      // 0x006bdafc: sw $v0, 0($sp)
    a3 = 2;                                                     // 0x006bdb00: addiu $a3, $zero, 2
    func_006bf050();  // 6bf050                                 // 0x006bdb04: jal 0x6bf050
    t0 = 0;                                                     // 0x006bdb08: move $t0, $zero
    if (s4 == 0) goto label_0x6bdb20;                           // 0x006bdb0c: beqz $s4, 0x6bdb20
    v0 = *(int32_t*)(sp);                                       // 0x006bdb10: lw $v0, 0($sp)
    *(uint8_t*)(v0) = s6;                                       // 0x006bdb14: sb $s6, 0($v0)
    v0 = v0 + 1;                                                // 0x006bdb18: addiu $v0, $v0, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bdb1c: sw $v0, 0($sp)
label_0x6bdb20:
    a2 = *(int32_t*)(s0);                                       // 0x006bdb20: lw $a2, 0($s0)
    if (a2 != 0) goto label_0x6bdb40;                           // 0x006bdb24: bnez $a2, 0x6bdb40
    v0 = 2;                                                     // 0x006bdb28: addiu $v0, $zero, 2
    v0 = *(int32_t*)(sp);                                       // 0x006bdb2c: lw $v0, 0($sp)
    *(uint8_t*)(v0) = 0;                                        // 0x006bdb30: sb $zero, 0($v0)
    v0 = v0 + 1;                                                // 0x006bdb34: addiu $v0, $v0, 1
    goto label_0x6bdbb4;                                        // 0x006bdb38: b 0x6bdbb4
    *(uint32_t*)(sp) = v0;                                      // 0x006bdb3c: sw $v0, 0($sp)
label_0x6bdb40:
    if (s2 != v0) goto label_0x6bdb64;                          // 0x006bdb40: bne $s2, $v0, 0x6bdb64
    a0 = *(int32_t*)(sp);                                       // 0x006bdb44: lw $a0, 0($sp)
    func_00107ab8();  // 107ab8                                 // 0x006bdb48: jal 0x107ab8
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bdb4c: lw $a1, 8($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006bdb50: lw $v1, 0($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006bdb54: lw $v0, 0($sp)
    v0 = v0 + v1;                                               // 0x006bdb58: addu $v0, $v0, $v1
    goto label_0x6bdbb4;                                        // 0x006bdb5c: b 0x6bdbb4
    *(uint32_t*)(sp) = v0;                                      // 0x006bdb60: sw $v0, 0($sp)
label_0x6bdb64:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006bdb64: lw $v1, 8($s0)
    if (a2 <= 0) goto label_0x6bdba0;                           // 0x006bdb68: blez $a2, 0x6bdba0
    a3 = a0;                                                    // 0x006bdb6c: move $a3, $a0
    goto label_0x6bdb80;                                        // 0x006bdb70: b 0x6bdb80
    v0 = *(uint8_t*)(v1);                                       // 0x006bdb74: lbu $v0, 0($v1)
label_0x6bdb78:
    a3 = a1;                                                    // 0x006bdb78: move $a3, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006bdb7c: lbu $v0, 0($v1)
label_0x6bdb80:
    a1 = a3 + 1;                                                // 0x006bdb80: addiu $a1, $a3, 1
    v1 = v1 + 1;                                                // 0x006bdb84: addiu $v1, $v1, 1
    a2 = a2 + -1;                                               // 0x006bdb88: addiu $a2, $a2, -1
    v0 = ~v0;                                                   // 0x006bdb8c: not $v0, $v0
    v0 = v0 + 1;                                                // 0x006bdb90: addiu $v0, $v0, 1
    *(uint8_t*)(a3) = v0;                                       // 0x006bdb94: sb $v0, 0($a3)
    if (a2 > 0) goto label_0x6bdb78;                            // 0x006bdb98: bgtz $a2, 0x6bdb78
    *(uint32_t*)(sp) = a1;                                      // 0x006bdb9c: sw $a1, 0($sp)
label_0x6bdba0:
    if (s4 != 0) goto label_0x6bdbb8;                           // 0x006bdba0: bnez $s4, 0x6bdbb8
    v1 = *(int32_t*)(sp);                                       // 0x006bdba4: lw $v1, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x006bdba8: lbu $v0, 0($a0)
    v0 = v0 | 0x80;                                             // 0x006bdbac: ori $v0, $v0, 0x80
    *(uint8_t*)(a0) = v0;                                       // 0x006bdbb0: sb $v0, 0($a0)
label_0x6bdbb4:
    v1 = *(int32_t*)(sp);                                       // 0x006bdbb4: lw $v1, 0($sp)
label_0x6bdbb8:
    v0 = s5;                                                    // 0x006bdbb8: move $v0, $s5
    *(uint32_t*)(s3) = v1;                                      // 0x006bdbbc: sw $v1, 0($s3)
label_0x6bdbc0:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006bdbc0: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bdbc4: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bdbc8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bdbcc: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bdbd0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bdbd4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bdbd8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bdbdc: ld $s0, 0x10($sp)
    return;                                                     // 0x006bdbe0: jr $ra
    sp = sp + 0x90;                                             // 0x006bdbe4: addiu $sp, $sp, 0x90
}