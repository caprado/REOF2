void func_00565220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00565220: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00565224: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00565228: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056522c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00565230: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00565234: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00565238: move $s2, $a1
    s1 = a2;                                                    // 0x0056523c: move $s1, $a2
    a0 = 1;                                                     // 0x00565240: addiu $a0, $zero, 1
    func_00564a30();  // 564a30                                 // 0x00565244: jal 0x564a30
    *(vec128_t*)(sp) = s0;                                      // 0x00565248: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x56525c;                           // 0x0056524c: bnez $v0, 0x56525c
    s0 = v0;                                                    // 0x00565250: move $s0, $v0
    goto label_0x565328;                                        // 0x00565254: b 0x565328
    v0 = 0;                                                     // 0x00565258: move $v0, $zero
label_0x56525c:
    v1 = 1;                                                     // 0x0056525c: addiu $v1, $zero, 1
    a0 = 0x34 << 16;                                            // 0x00565260: lui $a0, 0x34
    *(uint8_t*)(s0) = v1;                                       // 0x00565264: sb $v1, 0($s0)
    v0 = 8;                                                     // 0x00565268: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0056526c: sb $v0, 2($s0)
    a1 = (int64_t)s3 << 0x30;                                   // 0x00565270: dsll32 $a1, $s3, 0x10
    *(uint16_t*)((s0) + 0x36) = s3;                             // 0x00565274: sh $s3, 0x36($s0)
    v0 = 0x56 << 16;                                            // 0x00565278: lui $v0, 0x56
    a0 = 0x00345030;  // a0 + 0x5030                            // 0x0056527c: addiu $a0, $a0, 0x5030
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x00565280: sb $zero, 4($s0)
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x00565284: sw $a0, 0x18($s0)
    v1 = 0xff;                                                  // 0x00565288: addiu $v1, $zero, 0xff
    v0 = 0x005677f0;  // v0 + 0x77f0                            // 0x0056528c: addiu $v0, $v0, 0x77f0
    *(uint16_t*)((s0) + 0x238) = v1;                            // 0x00565290: sh $v1, 0x238($s0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00565294: sw $v0, 0x14($s0)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00565298: dsra32 $a1, $a1, 0x10
    a0 = s0;                                                    // 0x0056529c: move $a0, $s0
    func_00345610();  // 345610                                 // 0x005652a0: jal 0x345610
    *(uint32_t*)((s0) + 0x218) = 0;                             // 0x005652a4: sw $zero, 0x218($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005652a8: sb $zero, 1($s0)
    at = 0x31 << 16;                                            // 0x005652ac: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005652b0: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5652e0;                           // 0x005652b4: beqz $v0, 0x5652e0
    v0 = (int64_t)s2 << 0x30;                                   // 0x005652b8: dsll32 $v0, $s2, 0x10
    v1 = (int64_t)s2 << 0x30;                                   // 0x005652bc: dsll32 $v1, $s2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005652c0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5652e4;                           // 0x005652c4: bgez $v1, 0x5652e4
    v0 = v1 >> 1;                                               // 0x005652c8: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005652cc: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005652d0: sra $v0, $v0, 1
    goto label_0x5652e8;                                        // 0x005652d4: b 0x5652e8
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005652d8: sh $v0, 0x10($s0)
    v0 = (int64_t)s2 << 0x30;                                   // 0x005652dc: dsll32 $v0, $s2, 0x10
label_0x5652e0:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005652e0: dsra32 $v0, $v0, 0x10
label_0x5652e4:
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005652e4: sh $v0, 0x10($s0)
label_0x5652e8:
    a0 = s0 + 0x1c0;                                            // 0x005652e8: addiu $a0, $s0, 0x1c0
    *(uint32_t*)((s0) + 0x208) = 0;                             // 0x005652ec: sw $zero, 0x208($s0)
    v0 = 0x3f80 << 16;                                          // 0x005652f0: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0x204) = 0;                             // 0x005652f4: sw $zero, 0x204($s0)
    *(uint32_t*)((s0) + 0x200) = 0;                             // 0x005652f8: sw $zero, 0x200($s0)
    *(uint16_t*)((s0) + 0x220) = 0;                             // 0x005652fc: sh $zero, 0x220($s0)
    *(uint16_t*)((s0) + 0x21e) = 0;                             // 0x00565300: sh $zero, 0x21e($s0)
    *(uint16_t*)((s0) + 0x21c) = 0;                             // 0x00565304: sh $zero, 0x21c($s0)
    *(uint32_t*)((s0) + 0x234) = v0;                            // 0x00565308: sw $v0, 0x234($s0)
    *(uint32_t*)((s0) + 0x230) = v0;                            // 0x0056530c: sw $v0, 0x230($s0)
    func_0018fba0();  // 18fba0                                 // 0x00565310: jal 0x18fba0
    *(uint32_t*)((s0) + 0x22c) = v0;                            // 0x00565314: sw $v0, 0x22c($s0)
    a1 = s1;                                                    // 0x00565318: move $a1, $s1
    func_005b1910();  // 5b1910                                 // 0x0056531c: jal 0x5b1910
    a0 = s0;                                                    // 0x00565320: move $a0, $s0
    v0 = s0;                                                    // 0x00565324: move $v0, $s0
label_0x565328:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00565328: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056532c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00565330: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00565334: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00565338: lq $s0, 0($sp)
    return;                                                     // 0x0056533c: jr $ra
    sp = sp + 0x50;                                             // 0x00565340: addiu $sp, $sp, 0x50
}