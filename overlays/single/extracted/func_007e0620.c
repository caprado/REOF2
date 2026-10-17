void func_007e0620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0620: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e0624: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0628: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e062c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0630: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e0650;                          // 0x007e0634: beq $v1, $v0, 0x7e0650
    s0 = a0;                                                    // 0x007e0638: move $s0, $a0
    if (v1 == 0) goto label_0x7e064c;                           // 0x007e063c: beqz $v1, 0x7e064c
    v0 = v1 + 1;                                                // 0x007e0640: addiu $v0, $v1, 1
    goto label_0x7e06ac;                                        // 0x007e0644: b 0x7e06ac
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0648: lbu $v1, 0x101b($s0)
label_0x7e064c:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e064c: sb $v0, 0x101b($s0)
label_0x7e0650:
    a0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0650: lbu $a0, 0x101b($s0)
    v0 = 0x72 << 16;                                            // 0x007e0654: lui $v0, 0x72
    v1 = 1;                                                     // 0x007e0658: addiu $v1, $zero, 1
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e065c: addiu $v0, $v0, 0x6f90
    a0 = a0 + 1;                                                // 0x007e0660: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0x101b) = a0;                            // 0x007e0664: sb $a0, 0x101b($s0)
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007e0668: sh $v1, 0x105e($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e066c: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007e0670: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e0674: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e0678: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e067c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e0680: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x007e0684: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e06a0;                           // 0x007e0688: beqz $v0, 0x7e06a0
    a0 = s0;                                                    // 0x007e068c: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e0690: lhu $v1, 0x105e($s0)
    v0 = v1 << 2;                                               // 0x007e0694: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x007e0698: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e069c: sh $v0, 0x105e($s0)
label_0x7e06a0:
    func_007e2180();  // 7e2180                                 // 0x007e06a0: jal 0x7e2180
    a1 = 4;                                                     // 0x007e06a4: addiu $a1, $zero, 4
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e06a8: lbu $v1, 0x101b($s0)
label_0x7e06ac:
    v0 = 0xff;                                                  // 0x007e06ac: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e06c4;                          // 0x007e06b0: beq $v1, $v0, 0x7e06c4
    /* nop */                                                   // 0x007e06b4: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e06b8: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e06cc;                           // 0x007e06bc: bnez $v0, 0x7e06cc
    v0 = 0;                                                     // 0x007e06c0: move $v0, $zero
label_0x7e06c4:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e06c4: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e06c8: addiu $v0, $zero, 1
label_0x7e06cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e06cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e06d0: lq $s0, 0($sp)
    return;                                                     // 0x007e06d4: jr $ra
    sp = sp + 0x20;                                             // 0x007e06d8: addiu $sp, $sp, 0x20
}