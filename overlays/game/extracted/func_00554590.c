void func_00554590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00554590: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x00554594: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00554598: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055459c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005545a0: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005545a4: lw $s0, 0x24($a0)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x005545a8: sb $v0, 1($a0)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x005545ac: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005545b0: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005545b4: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 0x32);                              // 0x005545b8: lbu $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5545d4;                           // 0x005545bc: beqz $v0, 0x5545d4
    s1 = a0;                                                    // 0x005545c0: move $s1, $a0
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x005545c4: lh $v1, 0x12($s1)
    v0 = -1;                                                    // 0x005545c8: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5545e0;                          // 0x005545cc: beq $v1, $v0, 0x5545e0
    /* nop */                                                   // 0x005545d0: nop 
label_0x5545d4:
    FPU_F0 = *(float*)((gp) + -0x7f0c);  // Load float          // 0x005545d4: lwc1 $f0, -0x7f0c($gp)
    *(float*)((s1) + 0xf0) = FPU_F0;  // Store float            // 0x005545d8: swc1 $f0, 0xf0($s1)
    *(float*)((s1) + 0xc0) = FPU_F0;  // Store float            // 0x005545dc: swc1 $f0, 0xc0($s1)
label_0x5545e0:
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x005545e0: sw $zero, 0x44($s1)
    a0 = 1;                                                     // 0x005545e4: addiu $a0, $zero, 1
    *(uint32_t*)((s1) + 0x48) = 0;                              // 0x005545e8: sw $zero, 0x48($s1)
    *(uint32_t*)((s1) + 0x4c) = 0;                              // 0x005545ec: sw $zero, 0x4c($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x005545f0: jal 0x1ae5c0
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x005545f4: sw $zero, 0xd8($s1)
    v1 = v0 & 0xffff;                                           // 0x005545f8: andi $v1, $v0, 0xffff
    a1 = *(uint8_t*)((s1) + 4);                                 // 0x005545fc: lbu $a1, 4($s1)
    v0 = 6;                                                     // 0x00554600: addiu $v0, $zero, 6
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00554604: div $zero, $v1, $v0
    a1 = a1 << 2;                                               // 0x00554608: sll $a1, $a1, 2
    v1 = 0x71 << 16;                                            // 0x0055460c: lui $v1, 0x71
    v0 = 0x3f80 << 16;                                          // 0x00554610: lui $v0, 0x3f80
    v1 = 0x00717580;  // v1 + 0x7580                            // 0x00554614: addiu $v1, $v1, 0x7580
    v1 = v1 + a1;                                               // 0x00554618: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0055461c: lw $v1, 0($v1)
    a1 = hi;                                                    // 0x00554620: mfhi $a1
    v1 = v1 - a1;                                               // 0x00554624: subu $v1, $v1, $a1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00554628: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055462c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00554630: cvt.s.w $f0, $f0
    *(float*)((s1) + 0xdc) = FPU_F0;  // Store float            // 0x00554634: swc1 $f0, 0xdc($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x00554638: sw $zero, 0xe0($s1)
    *(uint16_t*)((s1) + 0x94) = 0;                              // 0x0055463c: sh $zero, 0x94($s1)
    *(uint16_t*)((s1) + 0x92) = 0;                              // 0x00554640: sh $zero, 0x92($s1)
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x00554644: sh $zero, 0x90($s1)
    *(uint32_t*)((s1) + 0xbc) = v0;                             // 0x00554648: sw $v0, 0xbc($s1)
    *(uint32_t*)((s1) + 0xb8) = v0;                             // 0x0055464c: sw $v0, 0xb8($s1)
    *(uint32_t*)((s1) + 0xb4) = v0;                             // 0x00554650: sw $v0, 0xb4($s1)
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x00554654: lbu $v0, 5($s1)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00554658: lw $v1, 0x34($s0)
    v0 = v0 << 2;                                               // 0x0055465c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00554660: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x820);                             // 0x00554664: lw $a1, 0x820($v0)
    func_001912b0();  // 1912b0                                 // 0x00554668: jal 0x1912b0
    a0 = s1 + 0x50;                                             // 0x0055466c: addiu $a0, $s1, 0x50
    a0 = s1 + 0x50;                                             // 0x00554670: addiu $a0, $s1, 0x50
    v1 = 1;                                                     // 0x00554674: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x1f0) = a0;                            // 0x00554678: sw $a0, 0x1f0($s1)
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x0055467c: lbu $a0, 4($s1)
    if (a0 == v1) goto label_0x554698;                          // 0x00554680: beq $a0, $v1, 0x554698
    v1 = 1;                                                     // 0x00554684: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x00554688: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5546a0;                          // 0x0055468c: bne $a0, $v1, 0x5546a0
    /* nop */                                                   // 0x00554690: nop 
    v1 = 1;                                                     // 0x00554694: addiu $v1, $zero, 1
label_0x554698:
    goto label_0x5546b0;                                        // 0x00554698: b 0x5546b0
    *(uint16_t*)((s1) + 0x23e) = v1;                            // 0x0055469c: sh $v1, 0x23e($s1)
label_0x5546a0:
    a0 = 0x21;                                                  // 0x005546a0: addiu $a0, $zero, 0x21
    v1 = 0x4120 << 16;                                          // 0x005546a4: lui $v1, 0x4120
    *(uint16_t*)((s1) + 0x23e) = a0;                            // 0x005546a8: sh $a0, 0x23e($s1)
    *(uint32_t*)((s1) + 0xec) = v1;                             // 0x005546ac: sw $v1, 0xec($s1)
label_0x5546b0:
    a0 = 0xf;                                                   // 0x005546b0: addiu $a0, $zero, 0xf
    v1 = 0x34 << 16;                                            // 0x005546b4: lui $v1, 0x34
    v1 = 0x003463b0;  // v1 + 0x63b0                            // 0x005546b8: addiu $v1, $v1, 0x63b0
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x005546bc: sh $a0, 0xc($s1)
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x005546c0: sw $v1, 0x18($s1)
    *(uint32_t*)((s1) + 0x2c) = s0;                             // 0x005546c4: sw $s0, 0x2c($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005546c8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005546cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005546d0: lq $s0, 0($sp)
    return;                                                     // 0x005546d4: jr $ra
    sp = sp + 0x30;                                             // 0x005546d8: addiu $sp, $sp, 0x30
}