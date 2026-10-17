void func_005d05e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d05e0: addiu $sp, $sp, -0x30
    a2 = 0x81;                                                  // 0x005d05e4: addiu $a2, $zero, 0x81
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d05e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d05ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d05f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d05f4: move $s1, $a0
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x005d05f8: lh $v1, 0xa($a1)
    s0 = a1;                                                    // 0x005d05fc: move $s0, $a1
    v0 = v1 << 4;                                               // 0x005d0600: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0604: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0608: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d060c: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d0610: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d0614: addu $v0, $v0, $a0
    v0 = *(uint16_t*)((v0) + 0x1252);                           // 0x005d0618: lhu $v0, 0x1252($v0)
    *(uint16_t*)((a0) + 0x1048) = v0;                           // 0x005d061c: sh $v0, 0x1048($a0)
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x005d0620: lh $v1, 0xa($a1)
    v0 = v1 << 4;                                               // 0x005d0624: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0628: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d062c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0630: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d0634: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d0638: addu $v0, $v0, $a0
    v0 = *(uint16_t*)((v0) + 0x1254);                           // 0x005d063c: lhu $v0, 0x1254($v0)
    *(uint16_t*)((a0) + 0x104a) = v0;                           // 0x005d0640: sh $v0, 0x104a($a0)
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x005d0644: lh $v1, 0xa($a1)
    v0 = v1 << 4;                                               // 0x005d0648: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d064c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0650: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0654: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d0658: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d065c: addu $v0, $v0, $a0
    v0 = *(uint16_t*)((v0) + 0x1256);                           // 0x005d0660: lhu $v0, 0x1256($v0)
    *(uint16_t*)((a0) + 0x104c) = v0;                           // 0x005d0664: sh $v0, 0x104c($a0)
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x005d0668: lh $v1, 0xa($a1)
    v0 = v1 << 4;                                               // 0x005d066c: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0670: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0674: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0678: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d067c: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d0680: addu $v0, $v0, $a0
    v0 = *(uint8_t*)((v0) + 0x1258);                            // 0x005d0684: lbu $v0, 0x1258($v0)
    *(uint8_t*)((a0) + 0x104e) = v0;                            // 0x005d0688: sb $v0, 0x104e($a0)
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x005d068c: lh $v1, 0xa($a1)
    v0 = v1 << 4;                                               // 0x005d0690: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0694: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0698: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d069c: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d06a0: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d06a4: addu $v0, $v0, $a0
    v0 = *(uint8_t*)((v0) + 0x1259);                            // 0x005d06a8: lbu $v0, 0x1259($v0)
    *(uint8_t*)((a0) + 0x104f) = v0;                            // 0x005d06ac: sb $v0, 0x104f($a0)
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x005d06b0: lh $v1, 0xa($a1)
    v0 = v1 << 4;                                               // 0x005d06b4: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d06b8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d06bc: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d06c0: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d06c4: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x005d06c8: addu $v0, $a0, $v0
    a1 = v0 + 0x125a;                                           // 0x005d06cc: addiu $a1, $v0, 0x125a
    func_00107ab8();  // 107ab8                                 // 0x005d06d0: jal 0x107ab8
    a0 = s1 + 0x1050;                                           // 0x005d06d4: addiu $a0, $s1, 0x1050
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005d06d8: lh $v1, 0xa($s0)
    a0 = s1 + 0xeb3;                                            // 0x005d06dc: addiu $a0, $s1, 0xeb3
    a2 = 8;                                                     // 0x005d06e0: addiu $a2, $zero, 8
    v0 = v1 << 3;                                               // 0x005d06e4: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005d06e8: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d06ec: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d06f0: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005d06f4: addu $v0, $s1, $v0
    func_00107ab8();  // 107ab8                                 // 0x005d06f8: jal 0x107ab8
    a1 = v0 + 0xfed;                                            // 0x005d06fc: addiu $a1, $v0, 0xfed
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005d0700: lh $v1, 0xa($s0)
    a0 = s1 + 0xebb;                                            // 0x005d0704: addiu $a0, $s1, 0xebb
    a2 = 0x10;                                                  // 0x005d0708: addiu $a2, $zero, 0x10
    v0 = v1 << 3;                                               // 0x005d070c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005d0710: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0714: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0718: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005d071c: addu $v0, $s1, $v0
    func_00107ab8();  // 107ab8                                 // 0x005d0720: jal 0x107ab8
    a1 = v0 + 0xff5;                                            // 0x005d0724: addiu $a1, $v0, 0xff5
    v0 = 1;                                                     // 0x005d0728: addiu $v0, $zero, 1
    a0 = -0x50;                                                 // 0x005d072c: addiu $a0, $zero, -0x50
    *(uint8_t*)((s1) + 0x43c) = v0;                             // 0x005d0730: sb $v0, 0x43c($s1)
    a1 = s1 + 0x43c;                                            // 0x005d0734: addiu $a1, $s1, 0x43c
    func_00550230();  // 550230                                 // 0x005d0738: jal 0x550230
    *(uint8_t*)((s1) + 0x43f) = 0;                              // 0x005d073c: sb $zero, 0x43f($s1)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005d0740: lbu $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0744: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0748: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d074c: sb $zero, 2($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d0750: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d0754: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d0758: lq $s0, 0($sp)
    return;                                                     // 0x005d075c: jr $ra
    sp = sp + 0x30;                                             // 0x005d0760: addiu $sp, $sp, 0x30
}