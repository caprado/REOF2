void func_00593940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00593940: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00593944: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00593948: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xfd4);                             // 0x0059394c: lbu $a2, 0xfd4($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x00593950: sltiu $at, $a2, 6
    if (at == 0) goto label_0x593a48;                           // 0x00593954: beqz $at, 0x593a48
    s0 = a0;                                                    // 0x00593958: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x0059395c: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x00593960: sll $v1, $a2, 2
    a1 = 0x00751a20;  // a1 + 0x1a20                            // 0x00593964: addiu $a1, $a1, 0x1a20
    v1 = v1 + a1;                                               // 0x00593968: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0059396c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00593970: jr $v1
    /* nop */                                                   // 0x00593974: nop 
    v1 = a2 + 1;                                                // 0x00593978: addiu $v1, $a2, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x0059397c: sb $v1, 0xfd4($s0)
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593980: lbu $v1, 0xfd4($s0)
    a0 = 2;                                                     // 0x00593984: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x00593988: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x0059398c: sb $v1, 0xfd4($s0)
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x00593990: lbu $a1, 8($s0)
    if (a1 != a0) goto label_0x5939b0;                          // 0x00593994: bne $a1, $a0, 0x5939b0
    v1 = 1;                                                     // 0x00593998: addiu $v1, $zero, 1
    func_00557160();  // 557160                                 // 0x0059399c: jal 0x557160
    a0 = s0;                                                    // 0x005939a0: move $a0, $s0
    v1 = 3;                                                     // 0x005939a4: addiu $v1, $zero, 3
    goto label_0x593a48;                                        // 0x005939a8: b 0x593a48
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x005939ac: sb $v1, 0xfd4($s0)
label_0x5939b0:
    if (a1 != v1) goto label_0x5939d8;                          // 0x005939b0: bne $a1, $v1, 0x5939d8
    /* nop */                                                   // 0x005939b4: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005939b8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005939bc: sb $zero, 9($s0)
    a0 = s0;                                                    // 0x005939c0: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005939c4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005939c8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005939cc: sb $zero, 0xb($s0)
    goto label_0x593a4c;                                        // 0x005939d0: b 0x593a4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005939d4: ld $ra, 0x10($sp)
label_0x5939d8:
    v1 = 5;                                                     // 0x005939d8: addiu $v1, $zero, 5
    goto label_0x593a48;                                        // 0x005939dc: b 0x593a48
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x005939e0: sb $v1, 0xfd4($s0)
    func_006407d0();  // 6407d0                                 // 0x005939e4: jal 0x6407d0
    /* nop */                                                   // 0x005939e8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005939ec: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x005939f0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x593a48;                          // 0x005939f4: bne $a0, $v1, 0x593a48
    a0 = s0;                                                    // 0x005939f8: move $a0, $s0
    func_00557160();  // 557160                                 // 0x005939fc: jal 0x557160
    /* nop */                                                   // 0x00593a00: nop 
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593a04: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x00593a08: addiu $v1, $v1, 1
    goto label_0x593a48;                                        // 0x00593a0c: b 0x593a48
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593a10: sb $v1, 0xfd4($s0)
    func_006407d0();  // 6407d0                                 // 0x00593a14: jal 0x6407d0
    /* nop */                                                   // 0x00593a18: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593a1c: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x00593a20: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x593a48;                          // 0x00593a24: bne $a0, $v1, 0x593a48
    /* nop */                                                   // 0x00593a28: nop 
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593a2c: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x00593a30: addiu $v1, $v1, 1
    goto label_0x593a48;                                        // 0x00593a34: b 0x593a48
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593a38: sb $v1, 0xfd4($s0)
    func_006407d0();  // 6407d0                                 // 0x00593a3c: jal 0x6407d0
    /* nop */                                                   // 0x00593a40: nop 
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x00593a44: sb $zero, 0xfe8($s0)
label_0x593a48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593a48: ld $ra, 0x10($sp)
label_0x593a4c:
    s0 = *(vec128_t*)(sp);                                      // 0x00593a4c: lq $s0, 0($sp)
    return;                                                     // 0x00593a50: jr $ra
    sp = sp + 0x20;                                             // 0x00593a54: addiu $sp, $sp, 0x20
}