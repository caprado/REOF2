void func_00569650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00569650: addiu $sp, $sp, -0x30
    v0 = 0x17;                                                  // 0x00569654: addiu $v0, $zero, 0x17
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00569658: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x0056965c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00569660: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00569664: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00569668: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x0056966c: sb $v1, 0xbbd($a0)
    v0 = -0x2101;                                               // 0x00569670: addiu $v0, $zero, -0x2101
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00569674: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00569678: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0056967c: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x00569680: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00569684: sw $v0, 0xcb0($a0)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x00569688: lw $s1, 0x24($a0)
    if (s1 == 0) goto label_0x5696b0;                           // 0x0056968c: beqz $s1, 0x5696b0
    s0 = a0;                                                    // 0x00569690: move $s0, $a0
    func_0057e4c0();  // 57e4c0                                 // 0x00569694: jal 0x57e4c0
    a1 = s1;                                                    // 0x00569698: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x0056969c: swc1 $f0, 0xbec($s0)
    a1 = s1;                                                    // 0x005696a0: move $a1, $s1
    func_0057e520();  // 57e520                                 // 0x005696a4: jal 0x57e520
    a0 = s0;                                                    // 0x005696a8: move $a0, $s0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x005696ac: sh $v0, 0xbf4($s0)
label_0x5696b0:
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005696b0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5696f0;                           // 0x005696b4: beqz $v0, 0x5696f0
    a0 = s0;                                                    // 0x005696b8: move $a0, $s0
    func_0056a450();  // 56a450                                 // 0x005696bc: jal 0x56a450
    /* nop */                                                   // 0x005696c0: nop 
    v1 = v0 & 0xff;                                             // 0x005696c4: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x5696f0;                           // 0x005696c8: beqz $v1, 0x5696f0
    /* nop */                                                   // 0x005696cc: nop 
    v0 = 1;                                                     // 0x005696d0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5696e8;                          // 0x005696d4: bne $v1, $v0, 0x5696e8
    a0 = s0;                                                    // 0x005696d8: move $a0, $s0
    func_0056a380();  // 56a380                                 // 0x005696dc: jal 0x56a380
    a0 = s0;                                                    // 0x005696e0: move $a0, $s0
    a0 = s0;                                                    // 0x005696e4: move $a0, $s0
label_0x5696e8:
    func_0057b350();  // 57b350                                 // 0x005696e8: jal 0x57b350
    a1 = 2;                                                     // 0x005696ec: addiu $a1, $zero, 2
label_0x5696f0:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005696f0: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x56970c;                            // 0x005696f4: bgtz $v0, 0x56970c
    /* nop */                                                   // 0x005696f8: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005696fc: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x00569700: ori $v0, $v0, 0x201
    goto label_0x56971c;                                        // 0x00569704: b 0x56971c
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00569708: sw $v0, 0xcb0($s0)
label_0x56970c:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0056970c: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x00569710: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x00569714: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00569718: sw $v0, 0xcb0($s0)
label_0x56971c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0056971c: lbu $v1, 8($s0)
    v0 = 0x71 << 16;                                            // 0x00569720: lui $v0, 0x71
    v0 = 0x00717d40;  // v0 + 0x7d40                            // 0x00569724: addiu $v0, $v0, 0x7d40
    v1 = v1 << 2;                                               // 0x00569728: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0056972c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00569730: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00569734: jalr $v0
    a0 = s0;                                                    // 0x00569738: move $a0, $s0
    a1 = 0x71 << 16;                                            // 0x0056973c: lui $a1, 0x71
    a0 = s0;                                                    // 0x00569740: move $a0, $s0
    a1 = 0x00717d58;  // a1 + 0x7d58                            // 0x00569744: addiu $a1, $a1, 0x7d58
    func_0057c370();  // 57c370                                 // 0x00569748: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x0056974c: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00569750: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00569754: jal 0x57b350
    a0 = s0;                                                    // 0x00569758: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056975c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00569760: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00569764: lq $s0, 0($sp)
    return;                                                     // 0x00569768: jr $ra
    sp = sp + 0x30;                                             // 0x0056976c: addiu $sp, $sp, 0x30
}