void func_00689880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00689880: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00689884: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00689888: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068988c: sq $s1, 0x10($sp)
    func_006897a0();  // 6897a0                                 // 0x00689890: jal 0x6897a0
    *(vec128_t*)(sp) = s0;                                      // 0x00689894: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00689898: move $s0, $v0
    if (s0 == 0) goto label_0x689984;                           // 0x0068989c: beqz $s0, 0x689984
    /* nop */                                                   // 0x006898a0: nop 
    v1 = *(int8_t*)(s0);                                        // 0x006898a4: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x6898b8;                           // 0x006898a8: bnez $v1, 0x6898b8
    /* nop */                                                   // 0x006898ac: nop 
    goto label_0x689988;                                        // 0x006898b0: b 0x689988
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006898b4: ld $ra, 0x30($sp)
label_0x6898b8:
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x006898b8: lw $v1, 0x20($s0)
    v0 = -2;                                                    // 0x006898bc: addiu $v0, $zero, -2
    v0 = v1 & v0;                                               // 0x006898c0: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006898c4: sw $v0, 0x20($s0)
    s1 = *(int32_t*)((s0) + 0x2c);                              // 0x006898c8: lw $s1, 0x2c($s0)
    if (s1 == 0) goto label_0x68997c;                           // 0x006898cc: beqz $s1, 0x68997c
    /* nop */                                                   // 0x006898d0: nop 
    v0 = *(int32_t*)((s1) + 0x23c);                             // 0x006898d4: lw $v0, 0x23c($s1)
    v0 = v0 & 8;                                                // 0x006898d8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x689934;                           // 0x006898dc: beqz $v0, 0x689934
    /* nop */                                                   // 0x006898e0: nop 
    func_00550790();  // 550790                                 // 0x006898e4: jal 0x550790
    a0 = *(uint8_t*)((s1) + 0x242);                             // 0x006898e8: lbu $a0, 0x242($s1)
    s2 = v0 & 0xff;                                             // 0x006898ec: andi $s2, $v0, 0xff
    func_005a8ed0();  // 5a8ed0                                 // 0x006898f0: jal 0x5a8ed0
    a0 = s2;                                                    // 0x006898f4: move $a0, $s2
    v0 = s2 & 0xff;                                             // 0x006898f8: andi $v0, $s2, 0xff
    a1 = s1 + 0x1c0;                                            // 0x006898fc: addiu $a1, $s1, 0x1c0
    v1 = v0 << 6;                                               // 0x00689900: sll $v1, $v0, 6
    a0 = 8;                                                     // 0x00689904: addiu $a0, $zero, 8
    v0 = 0x47 << 16;                                            // 0x00689908: lui $v0, 0x47
    v0 = 0x00475300;  // v0 + 0x5300                            // 0x0068990c: addiu $v0, $v0, 0x5300
    a2 = v0 + v1;                                               // 0x00689910: addu $a2, $v0, $v1
label_0x689914:
    v1 = *(int32_t*)(a1);                                       // 0x00689914: lw $v1, 0($a1)
    a0 = a0 + -1;                                               // 0x00689918: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0068991c: lw $v0, 4($a1)
    *(uint32_t*)(a2) = v1;                                      // 0x00689920: sw $v1, 0($a2)
    a1 = a1 + 8;                                                // 0x00689924: addiu $a1, $a1, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x00689928: sw $v0, 4($a2)
    if (a0 > 0) goto label_0x689914;                            // 0x0068992c: bgtz $a0, 0x689914
    a2 = a2 + 8;                                                // 0x00689930: addiu $a2, $a2, 8
label_0x689934:
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x00689934: lw $a0, 0x30($s0)
    if (a0 == 0) goto label_0x689948;                           // 0x00689938: beqz $a0, 0x689948
    /* nop */                                                   // 0x0068993c: nop 
    func_005974f0();  // 5974f0                                 // 0x00689940: jal 0x5974f0
    /* nop */                                                   // 0x00689944: nop 
label_0x689948:
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x00689948: lw $a0, 0x34($s0)
    if (a0 == 0) goto label_0x68995c;                           // 0x0068994c: beqz $a0, 0x68995c
    /* nop */                                                   // 0x00689950: nop 
    func_005974f0();  // 5974f0                                 // 0x00689954: jal 0x5974f0
    /* nop */                                                   // 0x00689958: nop 
label_0x68995c:
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x0068995c: lw $a0, 0x38($s0)
    if (a0 == 0) goto label_0x689970;                           // 0x00689960: beqz $a0, 0x689970
    /* nop */                                                   // 0x00689964: nop 
    func_005974f0();  // 5974f0                                 // 0x00689968: jal 0x5974f0
    /* nop */                                                   // 0x0068996c: nop 
label_0x689970:
    func_00564b20();  // 564b20                                 // 0x00689970: jal 0x564b20
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x00689974: lw $a0, 0x2c($s0)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x00689978: sw $zero, 0x2c($s0)
label_0x68997c:
    func_0068a3b0();  // 68a3b0                                 // 0x0068997c: jal 0x68a3b0
    /* nop */                                                   // 0x00689980: nop 
label_0x689984:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00689984: ld $ra, 0x30($sp)
label_0x689988:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00689988: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068998c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00689990: lq $s0, 0($sp)
    return;                                                     // 0x00689994: jr $ra
    sp = sp + 0x40;                                             // 0x00689998: addiu $sp, $sp, 0x40
}