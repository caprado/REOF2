void func_006cb650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cb650: addiu $sp, $sp, -0x30
    a1 = 5;                                                     // 0x006cb654: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cb658: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006cb65c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cb660: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb36);                             // 0x006cb664: lbu $v1, 0xb36($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006cb668: lw $s0, 0x24($a0)
    if (v1 != a1) goto label_0x6cb6a8;                          // 0x006cb66c: bne $v1, $a1, 0x6cb6a8
    s1 = a0;                                                    // 0x006cb670: move $s1, $a0
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x006cb674: sb $a1, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 0xc57);                             // 0x006cb678: lbu $v0, 0xc57($s1)
    if (v0 == 0) goto label_0x6cb694;                           // 0x006cb67c: beqz $v0, 0x6cb694
    /* nop */                                                   // 0x006cb680: nop 
    func_006cbd70();  // 6cbd70                                 // 0x006cb684: jal 0x6cbd70
    /* nop */                                                   // 0x006cb688: nop 
    goto label_0x6cb6a0;                                        // 0x006cb68c: b 0x6cb6a0
    v1 = 0xff;                                                  // 0x006cb690: addiu $v1, $zero, 0xff
label_0x6cb694:
    func_006cbd70();  // 6cbd70                                 // 0x006cb694: jal 0x6cbd70
    a1 = 8;                                                     // 0x006cb698: addiu $a1, $zero, 8
    v1 = 0xff;                                                  // 0x006cb69c: addiu $v1, $zero, 0xff
label_0x6cb6a0:
    goto label_0x6cb73c;                                        // 0x006cb6a0: b 0x6cb73c
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x006cb6a4: sb $v1, 0x32($s1)
label_0x6cb6a8:
    v0 = 4;                                                     // 0x006cb6a8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6cb6c0;                          // 0x006cb6ac: beq $v1, $v0, 0x6cb6c0
    a1 = 5;                                                     // 0x006cb6b0: addiu $a1, $zero, 5
    v0 = 6;                                                     // 0x006cb6b4: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6cb6f4;                          // 0x006cb6b8: bne $v1, $v0, 0x6cb6f4
    v0 = 0x3f80 << 16;                                          // 0x006cb6bc: lui $v0, 0x3f80
label_0x6cb6c0:
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x006cb6c0: sb $a1, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 0xc57);                             // 0x006cb6c4: lbu $v0, 0xc57($s1)
    if (v0 == 0) goto label_0x6cb6e0;                           // 0x006cb6c8: beqz $v0, 0x6cb6e0
    a0 = s1;                                                    // 0x006cb6cc: move $a0, $s1
    func_006cbd70();  // 6cbd70                                 // 0x006cb6d0: jal 0x6cbd70
    a0 = s1;                                                    // 0x006cb6d4: move $a0, $s1
    goto label_0x6cb6ec;                                        // 0x006cb6d8: b 0x6cb6ec
    v1 = 0xff;                                                  // 0x006cb6dc: addiu $v1, $zero, 0xff
label_0x6cb6e0:
    func_006cbd70();  // 6cbd70                                 // 0x006cb6e0: jal 0x6cbd70
    a1 = 8;                                                     // 0x006cb6e4: addiu $a1, $zero, 8
    v1 = 0xff;                                                  // 0x006cb6e8: addiu $v1, $zero, 0xff
label_0x6cb6ec:
    goto label_0x6cb73c;                                        // 0x006cb6ec: b 0x6cb73c
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x006cb6f0: sb $v1, 0x32($s1)
label_0x6cb6f4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cb6f4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cb6f8: jal 0x55eb00
    /* nop */                                                   // 0x006cb6fc: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006cb700: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006cb704: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006cb708: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6cb73c;                          // 0x006cb70c: bne $a0, $v1, 0x6cb73c
    /* nop */                                                   // 0x006cb710: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006cb714: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x006cb718: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006cb71c: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cb720: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cb724: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cb73c;                            // 0x006cb728: bgtz $v1, 0x6cb73c
    a0 = 5;                                                     // 0x006cb72c: addiu $a0, $zero, 5
    v1 = 0x63;                                                  // 0x006cb730: addiu $v1, $zero, 0x63
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006cb734: sb $a0, 0xa($s1)
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x006cb738: sb $v1, 0xb36($s0)
label_0x6cb73c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb73c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006cb740: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb744: lq $s0, 0($sp)
    return;                                                     // 0x006cb748: jr $ra
    sp = sp + 0x30;                                             // 0x006cb74c: addiu $sp, $sp, 0x30
}