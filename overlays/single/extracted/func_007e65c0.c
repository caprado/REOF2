void func_007e65c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007e65c0: addiu $sp, $sp, -0x40
    v1 = 0x200 << 16;                                           // 0x007e65c4: lui $v1, 0x200
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e65c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e65cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e65d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e65d4: sq $s0, 0($sp)
    s1 = *(uint8_t*)((a0) + 0xc8c);                             // 0x007e65d8: lbu $s1, 0xc8c($a0)
    s0 = a0;                                                    // 0x007e65dc: move $s0, $a0
    a0 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e65e0: lw $a0, 0xbbc($a0)
    v1 = a0 & v1;                                               // 0x007e65e4: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x7e6680;                           // 0x007e65e8: bnez $v1, 0x7e6680
    s2 = a1;                                                    // 0x007e65ec: move $s2, $a1
    *(uint8_t*)((s0) + 0xc8f) = s2;                             // 0x007e65f0: sb $s2, 0xc8f($s0)
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007e65f4: lbu $a0, 0xc8c($s0)
    if (a0 == 0) goto label_0x7e6610;                           // 0x007e65f8: beqz $a0, 0x7e6610
    /* nop */                                                   // 0x007e65fc: nop 
    func_00586060();  // 586060                                 // 0x007e6600: jal 0x586060
    /* nop */                                                   // 0x007e6604: nop 
    *(uint8_t*)((s0) + 0xc8c) = 0;                              // 0x007e6608: sb $zero, 0xc8c($s0)
    *(uint16_t*)((s0) + 0xcb8) = 0;                             // 0x007e660c: sh $zero, 0xcb8($s0)
label_0x7e6610:
    a0 = s2 & 0xff;                                             // 0x007e6610: andi $a0, $s2, 0xff
    if (a0 == 0) goto label_0x7e6680;                           // 0x007e6614: beqz $a0, 0x7e6680
    v1 = s1 & 0xff;                                             // 0x007e6618: andi $v1, $s1, 0xff
    if (v1 == a0) goto label_0x7e6680;                          // 0x007e661c: beq $v1, $a0, 0x7e6680
    /* nop */                                                   // 0x007e6620: nop 
    v0 = *(uint8_t*)((s0) + 0xc8f);                             // 0x007e6624: lbu $v0, 0xc8f($s0)
    *(uint8_t*)((s0) + 0xc8c) = v0;                             // 0x007e6628: sb $v0, 0xc8c($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x007e662c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x7e6644;                           // 0x007e6630: bnez $v0, 0x7e6644
    /* nop */                                                   // 0x007e6634: nop 
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x007e6638: lbu $v0, 3($s0)
    goto label_0x7e664c;                                        // 0x007e663c: b 0x7e664c
    a1 = v0 + 1;                                                // 0x007e6640: addiu $a1, $v0, 1
label_0x7e6644:
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x007e6644: lhu $v0, 0xbc8($s0)
    a1 = v0 + 5;                                                // 0x007e6648: addiu $a1, $v0, 5
label_0x7e664c:
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007e664c: lbu $a0, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x007e6650: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x007e6654: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x007e6658: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x007e665c: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e6660: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e6664: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x007e6668: sh $a1, 0($v0)
    func_00585ea0();  // 585ea0                                 // 0x007e666c: jal 0x585ea0
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007e6670: lbu $a0, 0xc8c($s0)
    func_005c5b30();  // 5c5b30                                 // 0x007e6674: jal 0x5c5b30
    a0 = s0;                                                    // 0x007e6678: move $a0, $s0
    *(uint16_t*)((s0) + 0xcb8) = v0;                            // 0x007e667c: sh $v0, 0xcb8($s0)
label_0x7e6680:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e6680: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e6684: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e6688: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e668c: lq $s0, 0($sp)
    return;                                                     // 0x007e6690: jr $ra
    sp = sp + 0x40;                                             // 0x007e6694: addiu $sp, $sp, 0x40
}