void func_00579560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00579560: addiu $sp, $sp, -0x30
    v0 = 0x17;                                                  // 0x00579564: addiu $v0, $zero, 0x17
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00579568: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x0057956c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00579570: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00579574: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00579578: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x0057957c: sb $v1, 0xbbd($a0)
    v0 = -0x2101;                                               // 0x00579580: addiu $v0, $zero, -0x2101
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00579584: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00579588: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0057958c: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x00579590: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00579594: sw $v0, 0xcb0($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x00579598: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x5795c0;                           // 0x0057959c: beqz $s1, 0x5795c0
    s0 = a0;                                                    // 0x005795a0: move $s0, $a0
    func_0057e4c0();  // 57e4c0                                 // 0x005795a4: jal 0x57e4c0
    a1 = s1;                                                    // 0x005795a8: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x005795ac: swc1 $f0, 0xbec($s0)
    a1 = s1;                                                    // 0x005795b0: move $a1, $s1
    func_0057e520();  // 57e520                                 // 0x005795b4: jal 0x57e520
    a0 = s0;                                                    // 0x005795b8: move $a0, $s0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x005795bc: sh $v0, 0xbf4($s0)
label_0x5795c0:
    func_00615980();  // 615980                                 // 0x005795c0: jal 0x615980
    a0 = s0;                                                    // 0x005795c4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005795c8: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x579608;                           // 0x005795cc: beqz $v0, 0x579608
    a0 = s0;                                                    // 0x005795d0: move $a0, $s0
    func_0057a520();  // 57a520                                 // 0x005795d4: jal 0x57a520
    /* nop */                                                   // 0x005795d8: nop 
    v1 = v0 & 0xff;                                             // 0x005795dc: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x579608;                           // 0x005795e0: beqz $v1, 0x579608
    /* nop */                                                   // 0x005795e4: nop 
    v0 = 1;                                                     // 0x005795e8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x579600;                          // 0x005795ec: bne $v1, $v0, 0x579600
    a0 = s0;                                                    // 0x005795f0: move $a0, $s0
    func_0057a4d0();  // 57a4d0                                 // 0x005795f4: jal 0x57a4d0
    a0 = s0;                                                    // 0x005795f8: move $a0, $s0
    a0 = s0;                                                    // 0x005795fc: move $a0, $s0
label_0x579600:
    func_0057b350();  // 57b350                                 // 0x00579600: jal 0x57b350
    a1 = 2;                                                     // 0x00579604: addiu $a1, $zero, 2
label_0x579608:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00579608: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x579624;                            // 0x0057960c: bgtz $v0, 0x579624
    /* nop */                                                   // 0x00579610: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00579614: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x00579618: ori $v0, $v0, 0x201
    goto label_0x579634;                                        // 0x0057961c: b 0x579634
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00579620: sw $v0, 0xcb0($s0)
label_0x579624:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00579624: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x00579628: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x0057962c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00579630: sw $v0, 0xcb0($s0)
label_0x579634:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00579634: lbu $v1, 8($s0)
    v0 = 0x71 << 16;                                            // 0x00579638: lui $v0, 0x71
    v0 = 0x00717e50;  // v0 + 0x7e50                            // 0x0057963c: addiu $v0, $v0, 0x7e50
    v1 = v1 << 2;                                               // 0x00579640: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00579644: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00579648: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0057964c: jalr $v0
    a0 = s0;                                                    // 0x00579650: move $a0, $s0
    a1 = 0x71 << 16;                                            // 0x00579654: lui $a1, 0x71
    a0 = s0;                                                    // 0x00579658: move $a0, $s0
    a1 = 0x00717e78;  // a1 + 0x7e78                            // 0x0057965c: addiu $a1, $a1, 0x7e78
    func_0057c370();  // 57c370                                 // 0x00579660: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x00579664: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00579668: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x0057966c: jal 0x57b350
    a0 = s0;                                                    // 0x00579670: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579674: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00579678: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057967c: lq $s0, 0($sp)
    return;                                                     // 0x00579680: jr $ra
    sp = sp + 0x30;                                             // 0x00579684: addiu $sp, $sp, 0x30
}