void func_00547350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00547350: addiu $sp, $sp, -0x40
    a2 = 0x5d << 16;                                            // 0x00547354: lui $a2, 0x5d
    *(uint64_t*)(sp) = ra;                                      // 0x00547358: sd $ra, 0($sp)
    a2 = 0x005d41f0;  // a2 + 0x41f0                            // 0x0054735c: addiu $a2, $a2, 0x41f0
    a3 = sp + 0x10;                                             // 0x00547360: addiu $a3, $sp, 0x10
    a1 = 2;                                                     // 0x00547364: addiu $a1, $zero, 2
label_0x547368:
    v1 = *(vec128_t*)(a2);                                      // 0x00547368: lq $v1, 0($a2)
    a1 = a1 + -1;                                               // 0x0054736c: addiu $a1, $a1, -1
    *(vec128_t*)(a3) = v1;                                      // 0x00547370: sq $v1, 0($a3)
    a2 = a2 + 0x10;                                             // 0x00547374: addiu $a2, $a2, 0x10
    a3 = a3 + 0x10;                                             // 0x00547378: addiu $a3, $a3, 0x10
    if (a1 > 0) goto label_0x547368;                            // 0x0054737c: bgtz $a1, 0x547368
    /* nop */                                                   // 0x00547380: nop 
    v1 = *(int64_t*)(a2);                                       // 0x00547384: ld $v1, 0($a2)
    *(uint64_t*)(a3) = v1;                                      // 0x00547388: sd $v1, 0($a3)
    a2 = 1;                                                     // 0x0054738c: addiu $a2, $zero, 1
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00547390: lb $v1, 4($a0)
    if (v1 == a2) goto label_0x547424;                          // 0x00547394: beq $v1, $a2, 0x547424
    /* nop */                                                   // 0x00547398: nop 
    if (v1 == 0) goto label_0x5473ac;                           // 0x0054739c: beqz $v1, 0x5473ac
    /* nop */                                                   // 0x005473a0: nop 
    goto label_0x54744c;                                        // 0x005473a4: b 0x54744c
    ra = *(int64_t*)(sp);                                       // 0x005473a8: ld $ra, 0($sp)
label_0x5473ac:
    v1 = v1 + 1;                                                // 0x005473ac: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005473b0: lui $at, 0x63
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005473b4: sb $v1, 4($a0)
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x005473b8: sb $zero, 6($a0)
    v1 = *(uint16_t*)((a0) + 0x24);                             // 0x005473bc: lhu $v1, 0x24($a0)
    v1 = v1 | 0x80;                                             // 0x005473c0: ori $v1, $v1, 0x80
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x005473c4: sh $v1, 0x24($a0)
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005473c8: lb $a1, 3($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005473cc: lb $v1, -0x1911($at)
    if (a1 != v1) goto label_0x5473e8;                          // 0x005473d0: bne $a1, $v1, 0x5473e8
    /* nop */                                                   // 0x005473d4: nop 
    v1 = -1;                                                    // 0x005473d8: addiu $v1, $zero, -1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005473dc: sw $v1, 0x2c($a0)
    goto label_0x5473f8;                                        // 0x005473e0: b 0x5473f8
    *(uint8_t*)((a0) + 5) = 0;                                  // 0x005473e4: sb $zero, 5($a0)
label_0x5473e8:
    v1 = 0xff << 16;                                            // 0x005473e8: lui $v1, 0xff
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x005473ec: ori $v1, $v1, 0xffff
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005473f0: sw $v1, 0x2c($a0)
    *(uint8_t*)((a0) + 5) = a2;                                 // 0x005473f4: sb $a2, 5($a0)
label_0x5473f8:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005473f8: lb $v1, 3($a0)
    v1 = v1 << 2;                                               // 0x005473fc: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x00547400: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 0x10);                             // 0x00547404: lhu $v1, 0x10($v1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x00547408: sh $v1, 0x26($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054740c: lb $v1, 3($a0)
    v1 = v1 << 2;                                               // 0x00547410: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x00547414: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 0x12);                             // 0x00547418: lhu $v1, 0x12($v1)
    goto label_0x547448;                                        // 0x0054741c: b 0x547448
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00547420: sh $v1, 0x28($a0)
label_0x547424:
    v0 = *(int8_t*)((a0) + 5);                                  // 0x00547424: lb $v0, 5($a0)
    if (v0 != 0) goto label_0x547440;                           // 0x00547428: bnez $v0, 0x547440
    /* nop */                                                   // 0x0054742c: nop 
    func_00547460();  // 547460                                 // 0x00547430: jal 0x547460
    /* nop */                                                   // 0x00547434: nop 
    goto label_0x547448;                                        // 0x00547438: b 0x547448
    /* nop */                                                   // 0x0054743c: nop 
label_0x547440:
    func_00547550();  // 547550                                 // 0x00547440: jal 0x547550
    /* nop */                                                   // 0x00547444: nop 
label_0x547448:
    ra = *(int64_t*)(sp);                                       // 0x00547448: ld $ra, 0($sp)
label_0x54744c:
    return;                                                     // 0x0054744c: jr $ra
    sp = sp + 0x40;                                             // 0x00547450: addiu $sp, $sp, 0x40
}