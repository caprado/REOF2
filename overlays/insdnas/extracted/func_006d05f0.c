void func_006d05f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d05f0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006d05f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d05f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d05fc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0600: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0604: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0608: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d060c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d0610: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0614: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d0618: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d061c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d0620: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0624: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d0628: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d062c: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6d06d0;                           // 0x006d0630: beqz $v0, 0x6d06d0
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d0634: sd $ra, 0x48($sp)
    s2 = 0x9f8 << 16;                                           // 0x006d0638: lui $s2, 0x9f8
    fp = 0xff00 << 16;                                          // 0x006d063c: lui $fp, 0xff00
    s7 = -0x2000;                                               // 0x006d0640: addiu $s7, $zero, -0x2000
    s6 = -0x100;                                                // 0x006d0644: addiu $s6, $zero, -0x100
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006d0648: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006d064c: subu $a0, $s0, $s5
label_0x6d0650:
    a1 = s4;                                                    // 0x006d0650: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d0654: jal 0x6cff38
    a2 = s3;                                                    // 0x006d0658: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d06c4; }          // 0x006d065c: blezl $v0, 0x6d06c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0660: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d0664: lw $v0, 0($s0)
    a1 = 0xff << 16;                                            // 0x006d0668: lui $a1, 0xff
    a0 = v0 << 0x10;                                            // 0x006d066c: sll $a0, $v0, 0x10
    v1 = v0 >> 8;                                               // 0x006d0670: sra $v1, $v0, 8
    a0 = a0 & a1;                                               // 0x006d0674: and $a0, $a0, $a1
    a1 = v0 << 8;                                               // 0x006d0678: sll $a1, $v0, 8
    v1 = v1 & 0xff;                                             // 0x006d067c: andi $v1, $v1, 0xff
    a1 = a1 & fp;                                               // 0x006d0680: and $a1, $a1, $fp
    a0 = a0 | v1;                                               // 0x006d0684: or $a0, $a0, $v1
    v0 = v0 >> 0x10;                                            // 0x006d0688: sra $v0, $v0, 0x10
    v0 = v0 & 0xff00;                                           // 0x006d068c: andi $v0, $v0, 0xff00
    a0 = a0 | a1;                                               // 0x006d0690: or $a0, $a0, $a1
    a0 = a0 | v0;                                               // 0x006d0694: or $a0, $a0, $v0
    v1 = a0 << 0xd;                                             // 0x006d0698: sll $v1, $a0, 0xd
    a0 = (unsigned)a0 >> 0x13;                                  // 0x006d069c: srl $a0, $a0, 0x13
    v1 = v1 & s7;                                               // 0x006d06a0: and $v1, $v1, $s7
    v1 = v1 | a0;                                               // 0x006d06a4: or $v1, $v1, $a0
    v0 = v1 << 8;                                               // 0x006d06a8: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006d06ac: srl $v1, $v1, 0x18
    v0 = v0 & s6;                                               // 0x006d06b0: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x006d06b4: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006d06b8: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006d06bc: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d06c0: addiu $s0, $s0, 4
label_0x6d06c4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d06c4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0650;                           // 0x006d06c8: bnez $v0, 0x6d0650
    a0 = s0 - s5;                                               // 0x006d06cc: subu $a0, $s0, $s5
label_0x6d06d0:
    s0 = *(int64_t*)(sp);                                       // 0x006d06d0: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d06d4: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d06d8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d06dc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d06e0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d06e4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d06e8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d06ec: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d06f0: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d06f4: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d06f8: ld $ra, 0x48($sp)
    return;                                                     // 0x006d06fc: jr $ra
    sp = sp + 0x50;                                             // 0x006d0700: addiu $sp, $sp, 0x50
}