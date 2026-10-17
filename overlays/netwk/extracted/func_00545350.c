void func_00545350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00545350: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00545354: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545358: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0x76b0);                             // 0x0054535c: lb $v0, 0x76b0($a0)
    if (v0 == 0) goto label_0x545370;                           // 0x00545360: beqz $v0, 0x545370
    s0 = a0;                                                    // 0x00545364: move $s0, $a0
    goto label_0x54546c;                                        // 0x00545368: b 0x54546c
    v0 = 0;                                                     // 0x0054536c: move $v0, $zero
label_0x545370:
    v0 = *(uint8_t*)((s0) + 0x76bc);                            // 0x00545370: lbu $v0, 0x76bc($s0)
    if (v0 != 0) goto label_0x545384;                           // 0x00545374: bnez $v0, 0x545384
    v0 = 0;                                                     // 0x00545378: move $v0, $zero
    goto label_0x545470;                                        // 0x0054537c: b 0x545470
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545380: ld $ra, 0x10($sp)
label_0x545384:
    v0 = *(int8_t*)((s0) + 0x45a);                              // 0x00545384: lb $v0, 0x45a($s0)
    if (v0 != 0) goto label_0x545398;                           // 0x00545388: bnez $v0, 0x545398
    v0 = 0;                                                     // 0x0054538c: move $v0, $zero
    goto label_0x54546c;                                        // 0x00545390: b 0x54546c
    /* nop */                                                   // 0x00545394: nop 
label_0x545398:
    v1 = *(int8_t*)(s0);                                        // 0x00545398: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x5453ac;                           // 0x0054539c: bnez $v1, 0x5453ac
    v0 = 6;                                                     // 0x005453a0: addiu $v0, $zero, 6
    goto label_0x54546c;                                        // 0x005453a4: b 0x54546c
    v0 = 0;                                                     // 0x005453a8: move $v0, $zero
label_0x5453ac:
    if (v1 != v0) goto label_0x5453bc;                          // 0x005453ac: bne $v1, $v0, 0x5453bc
    /* nop */                                                   // 0x005453b0: nop 
    goto label_0x54546c;                                        // 0x005453b4: b 0x54546c
    v0 = 0;                                                     // 0x005453b8: move $v0, $zero
label_0x5453bc:
    v0 = 7;                                                     // 0x005453bc: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5453d0;                          // 0x005453c0: bne $v1, $v0, 0x5453d0
    v0 = 5;                                                     // 0x005453c4: addiu $v0, $zero, 5
    goto label_0x54546c;                                        // 0x005453c8: b 0x54546c
    v0 = 0;                                                     // 0x005453cc: move $v0, $zero
label_0x5453d0:
    if (v1 != v0) goto label_0x5453e0;                          // 0x005453d0: bne $v1, $v0, 0x5453e0
    /* nop */                                                   // 0x005453d4: nop 
    goto label_0x54546c;                                        // 0x005453d8: b 0x54546c
    v0 = 0;                                                     // 0x005453dc: move $v0, $zero
label_0x5453e0:
    v0 = *(int8_t*)((s0) + 0x455);                              // 0x005453e0: lb $v0, 0x455($s0)
    if (v0 == 0) goto label_0x5453f4;                           // 0x005453e4: beqz $v0, 0x5453f4
    v0 = 0;                                                     // 0x005453e8: move $v0, $zero
    goto label_0x54546c;                                        // 0x005453ec: b 0x54546c
    /* nop */                                                   // 0x005453f0: nop 
label_0x5453f4:
    v1 = *(int8_t*)((s0) + 0x42c);                              // 0x005453f4: lb $v1, 0x42c($s0)
    v0 = 1;                                                     // 0x005453f8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x545414;                          // 0x005453fc: bne $v1, $v0, 0x545414
    /* nop */                                                   // 0x00545400: nop 
    func_00548b00();  // 548b00                                 // 0x00545404: jal 0x548b00
    /* nop */                                                   // 0x00545408: nop 
    func_00550570();  // 550570                                 // 0x0054540c: jal 0x550570
    a0 = 0x4c;                                                  // 0x00545410: addiu $a0, $zero, 0x4c
label_0x545414:
    v1 = *(uint8_t*)((s0) + 0x79ce);                            // 0x00545414: lbu $v1, 0x79ce($s0)
    v0 = 2;                                                     // 0x00545418: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x545460;                          // 0x0054541c: beq $v1, $v0, 0x545460
    a0 = s0;                                                    // 0x00545420: move $a0, $s0
    v0 = 1;                                                     // 0x00545424: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x545450;                          // 0x00545428: beq $v1, $v0, 0x545450
    a0 = s0;                                                    // 0x0054542c: move $a0, $s0
    if (v1 == 0) goto label_0x545440;                           // 0x00545430: beqz $v1, 0x545440
    a0 = s0;                                                    // 0x00545434: move $a0, $s0
    goto label_0x54546c;                                        // 0x00545438: b 0x54546c
    v0 = 1;                                                     // 0x0054543c: addiu $v0, $zero, 1
label_0x545440:
    func_00545480();  // 545480                                 // 0x00545440: jal 0x545480
    /* nop */                                                   // 0x00545444: nop 
    goto label_0x545468;                                        // 0x00545448: b 0x545468
    /* nop */                                                   // 0x0054544c: nop 
label_0x545450:
    func_005455a0();  // 5455a0                                 // 0x00545450: jal 0x5455a0
    /* nop */                                                   // 0x00545454: nop 
    goto label_0x545468;                                        // 0x00545458: b 0x545468
    /* nop */                                                   // 0x0054545c: nop 
label_0x545460:
    func_00545680();  // 545680                                 // 0x00545460: jal 0x545680
    /* nop */                                                   // 0x00545464: nop 
label_0x545468:
    v0 = 1;                                                     // 0x00545468: addiu $v0, $zero, 1
label_0x54546c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054546c: ld $ra, 0x10($sp)
label_0x545470:
    s0 = *(vec128_t*)(sp);                                      // 0x00545470: lq $s0, 0($sp)
    return;                                                     // 0x00545474: jr $ra
    sp = sp + 0x20;                                             // 0x00545478: addiu $sp, $sp, 0x20
}