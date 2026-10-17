void func_00582960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00582960: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00582964: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00582968: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058296c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582970: sq $s0, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582974: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x00582978: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058297c: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00582980: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00582984: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582988: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058298c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582990: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00582994: addu $v0, $a1, $v0
    s0 = *(int32_t*)((v0) + 0x24e0);                            // 0x00582998: lw $s0, 0x24e0($v0)
    if (s0 != 0) goto label_0x5829ac;                           // 0x0058299c: bnez $s0, 0x5829ac
    s1 = v0 + 0x24e0;                                           // 0x005829a0: addiu $s1, $v0, 0x24e0
    goto label_0x5829ec;                                        // 0x005829a4: b 0x5829ec
    v0 = -1;                                                    // 0x005829a8: addiu $v0, $zero, -1
label_0x5829ac:
    *(uint8_t*)((a1) + 0x18d) = 0;                              // 0x005829ac: sb $zero, 0x18d($a1)
    v0 = -0xa;                                                  // 0x005829b0: addiu $v0, $zero, -0xa
    *(uint8_t*)((s1) + 0x4c) = 0;                               // 0x005829b4: sb $zero, 0x4c($s1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005829b8: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005829bc: lb $v1, 0x186($v1)
    if (v1 != v0) goto label_0x5829d0;                          // 0x005829c0: bne $v1, $v0, 0x5829d0
    /* nop */                                                   // 0x005829c4: nop 
    v0 = *(int32_t*)(a0);                                       // 0x005829c8: lw $v0, 0($a0)
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x005829cc: sw $v0, 0x14($s1)
label_0x5829d0:
    a0 = s1;                                                    // 0x005829d0: move $a0, $s1
    func_00587190();  // 587190                                 // 0x005829d4: jal 0x587190
    a1 = s0;                                                    // 0x005829d8: move $a1, $s0
    a0 = s1;                                                    // 0x005829dc: move $a0, $s1
    func_00587230();  // 587230                                 // 0x005829e0: jal 0x587230
    a1 = s0;                                                    // 0x005829e4: move $a1, $s0
    v0 = 0;                                                     // 0x005829e8: move $v0, $zero
label_0x5829ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005829ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005829f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005829f4: lq $s0, 0($sp)
    return;                                                     // 0x005829f8: jr $ra
    sp = sp + 0x30;                                             // 0x005829fc: addiu $sp, $sp, 0x30
}