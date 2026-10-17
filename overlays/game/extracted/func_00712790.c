void func_00712790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712790: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00712794: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00712798: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x0071279c: jal 0x58eb60
    s0 = a0;                                                    // 0x007127a0: move $s0, $a0
    if (v0 == 0) goto label_0x7127b8;                           // 0x007127a4: beqz $v0, 0x7127b8
    v1 = 3;                                                     // 0x007127a8: addiu $v1, $zero, 3
    v1 = 5;                                                     // 0x007127ac: addiu $v1, $zero, 5
    goto label_0x7127c0;                                        // 0x007127b0: b 0x7127c0
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x007127b4: sb $v1, 4($s0)
label_0x7127b8:
    at = 0x49 << 16;                                            // 0x007127b8: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x007127bc: sb $v1, 0x1359($at)
label_0x7127c0:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x007127c0: lw $a0, 0x60($s0)
    a1 = 0x49 << 16;                                            // 0x007127c4: lui $a1, 0x49
    v1 = 1;                                                     // 0x007127c8: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x007127cc: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x007127d0: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x007127d4: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x007127d8: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x007127dc: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x007127e0: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x007127e4: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x007127e8: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x712804;                           // 0x007127ec: beqz $v1, 0x712804
    /* nop */                                                   // 0x007127f0: nop 
    v1 = *(int8_t*)((s0) + 5);                                  // 0x007127f4: lb $v1, 5($s0)
    if (v1 != 0) goto label_0x712804;                           // 0x007127f8: bnez $v1, 0x712804
    v1 = 5;                                                     // 0x007127fc: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x00712800: sb $v1, 4($s0)
label_0x712804:
    v1 = *(int8_t*)((s0) + 4);                                  // 0x00712804: lb $v1, 4($s0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00712808: sltiu $at, $v1, 6
    if (at == 0) goto label_0x7129ec;                           // 0x0071280c: beqz $at, 0x7129ec
    a0 = 0x75 << 16;                                            // 0x00712810: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00712814: sll $v1, $v1, 2
    a0 = 0x00755830;  // a0 + 0x5830                            // 0x00712818: addiu $a0, $a0, 0x5830
    v1 = v1 + a0;                                               // 0x0071281c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00712820: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00712824: jr $v1
    /* nop */                                                   // 0x00712828: nop 
label_0x71282c:
    a1 = 1;                                                     // 0x0071282c: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00712830: move $a0, $s0
    *(uint8_t*)((s0) + 4) = a1;                                 // 0x00712834: sb $a1, 4($s0)
    func_005792d0();  // 5792d0                                 // 0x00712838: jal 0x5792d0
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x0071283c: sb $zero, 5($s0)
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x00712840: lw $a0, 0x68($s0)
    func_00579010();  // 579010                                 // 0x00712844: jal 0x579010
    a1 = 1;                                                     // 0x00712848: addiu $a1, $zero, 1
label_0x71284c:
    a0 = s0;                                                    // 0x0071284c: move $a0, $s0
    a1 = 2;                                                     // 0x00712850: addiu $a1, $zero, 2
    func_00579330();  // 579330                                 // 0x00712854: jal 0x579330
    a2 = 5;                                                     // 0x00712858: addiu $a2, $zero, 5
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x0071285c: lw $a0, 0x68($s0)
    func_00579010();  // 579010                                 // 0x00712860: jal 0x579010
    a1 = 1;                                                     // 0x00712864: addiu $a1, $zero, 1
    goto label_0x7129f0;                                        // 0x00712868: b 0x7129f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0071286c: ld $ra, 0x10($sp)
label_0x712870:
    v0 = 3;                                                     // 0x00712870: addiu $v0, $zero, 3
    a1 = 1;                                                     // 0x00712874: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x00712878: sb $v0, 4($s0)
    v0 = 0x3c;                                                  // 0x0071287c: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s0) + 5) = a1;                                 // 0x00712880: sb $a1, 5($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00712884: sh $v0, 0xc($s0)
    func_005433f0();  // 5433f0                                 // 0x00712888: jal 0x5433f0
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x0071288c: lw $a0, 0x60($s0)
    a0 = *(uint8_t*)((s0) + 0x6c);                              // 0x00712890: lbu $a0, 0x6c($s0)
    func_005952d0();  // 5952d0                                 // 0x00712894: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x00712898: ori $a1, $zero, 0xffff
    a0 = 0x91;                                                  // 0x0071289c: addiu $a0, $zero, 0x91
    func_006957f0();  // 6957f0                                 // 0x007128a0: jal 0x6957f0
    a1 = 1;                                                     // 0x007128a4: addiu $a1, $zero, 1
    goto label_0x7129ec;                                        // 0x007128a8: b 0x7129ec
    /* nop */                                                   // 0x007128ac: nop 
label_0x7128b0:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x007128b0: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x007128b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x007128b8: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007128bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007128c0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x7129ec;                           // 0x007128c4: bgez $v1, 0x7129ec
    v1 = 4;                                                     // 0x007128c8: addiu $v1, $zero, 4
    v0 = 0x78;                                                  // 0x007128cc: addiu $v0, $zero, 0x78
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x007128d0: sb $v1, 4($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x007128d4: sh $v0, 0xc($s0)
    a0 = *(uint8_t*)((s0) + 0x70);                              // 0x007128d8: lbu $a0, 0x70($s0)
    func_005952d0();  // 5952d0                                 // 0x007128dc: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x007128e0: ori $a1, $zero, 0xffff
    goto label_0x7129ec;                                        // 0x007128e4: b 0x7129ec
    /* nop */                                                   // 0x007128e8: nop 
label_0x7128ec:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x007128ec: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x007128f0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x007128f4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007128f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007128fc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x7129ec;                           // 0x00712900: bgez $v1, 0x7129ec
    /* nop */                                                   // 0x00712904: nop 
label_0x712908:
    at = 0x3b << 16;                                            // 0x00712908: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x0071290c: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00712910: lbu $v1, 0x31d5($at)
    if (v1 == v0) goto label_0x712928;                          // 0x00712914: beq $v1, $v0, 0x712928
    at = 0x3b << 16;                                            // 0x00712918: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x0071291c: lw $v0, 0x70($s0)
    if (v1 != v0) goto label_0x712958;                          // 0x00712920: bne $v1, $v0, 0x712958
    /* nop */                                                   // 0x00712924: nop 
label_0x712928:
    v0 = 0x3b << 16;                                            // 0x00712928: lui $v0, 0x3b
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0071292c: sh $zero, 0x31d6($at)
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00712930: addiu $v0, $v0, 0x3200
    at = 0x3b << 16;                                            // 0x00712934: lui $at, 0x3b
    a0 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00712938: lbu $a0, 0x31d5($at)
    v1 = a0 << 4;                                               // 0x0071293c: sll $v1, $a0, 4
    a0 = v1 + a0;                                               // 0x00712940: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x00712944: sll $v1, $a0, 2
    v1 = v1 - a0;                                               // 0x00712948: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0071294c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00712950: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00712954: sb $zero, 0($v0)
label_0x712958:
    a2 = *(int32_t*)((s0) + 0x64);                              // 0x00712958: lw $a2, 0x64($s0)
    a0 = 0x49 << 16;                                            // 0x0071295c: lui $a0, 0x49
    v1 = 0x49 << 16;                                            // 0x00712960: lui $v1, 0x49
    v0 = 0x48 << 16;                                            // 0x00712964: lui $v0, 0x48
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x00712968: addiu $a0, $a0, -0x190
    t0 = 1;                                                     // 0x0071296c: addiu $t0, $zero, 1
    v1 = 0x0048ff30;  // v1 + -0xd0                             // 0x00712970: addiu $v1, $v1, -0xd0
    at = 0x49 << 16;                                            // 0x00712974: lui $at, 0x49
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00712978: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0071297c: move $a1, $zero
    a3 = a2 & 0x1f;                                             // 0x00712980: andi $a3, $a2, 0x1f
    a2 = (unsigned)a2 >> 5;                                     // 0x00712984: srl $a2, $a2, 5
    a3 = t0 << a3;                                              // 0x00712988: sllv $a3, $t0, $a3
    a2 = a2 << 2;                                               // 0x0071298c: sll $a2, $a2, 2
    a3 = ~(a3 | 0);                                             // 0x00712990: nor $a3, $a3, $zero
    a2 = a0 + a2;                                               // 0x00712994: addu $a2, $a0, $a2
    a0 = *(int32_t*)(a2);                                       // 0x00712998: lw $a0, 0($a2)
    a0 = a0 & a3;                                               // 0x0071299c: and $a0, $a0, $a3
    *(uint32_t*)(a2) = a0;                                      // 0x007129a0: sw $a0, 0($a2)
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x007129a4: lw $a0, 0x64($s0)
    a2 = a0 & 0x1f;                                             // 0x007129a8: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x007129ac: srl $a0, $a0, 5
    a2 = t0 << a2;                                              // 0x007129b0: sllv $a2, $t0, $a2
    a0 = a0 << 2;                                               // 0x007129b4: sll $a0, $a0, 2
    a2 = ~(a2 | 0);                                             // 0x007129b8: nor $a2, $a2, $zero
    a0 = v1 + a0;                                               // 0x007129bc: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x007129c0: lw $v1, 0($a0)
    v1 = v1 & a2;                                               // 0x007129c4: and $v1, $v1, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x007129c8: sw $v1, 0($a0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007129cc: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x007129d0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007129d4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x007129d8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x007129dc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x007129e0: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x007129e4: jal 0x58e1a0
    a0 = s0;                                                    // 0x007129e8: move $a0, $s0
label_0x7129ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007129ec: ld $ra, 0x10($sp)
label_0x7129f0:
    s0 = *(vec128_t*)(sp);                                      // 0x007129f0: lq $s0, 0($sp)
    return;                                                     // 0x007129f4: jr $ra
    sp = sp + 0x20;                                             // 0x007129f8: addiu $sp, $sp, 0x20
}