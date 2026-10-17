void func_0066d2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0066d2c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0066d2c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066d2c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066d2cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066d2d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066d2d4: sq $s0, 0($sp)
    s1 = *(int8_t*)(a0);                                        // 0x0066d2d8: lb $s1, 0($a0)
    if (s1 < 0) goto label_0x66d2f4;                            // 0x0066d2dc: bltz $s1, 0x66d2f4
    v0 = *(int16_t*)((a0) + 4);                                 // 0x0066d2e0: lh $v0, 4($a0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x0066d2e4: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0066d2e8: dsra32 $s0, $s0, 0x10
    if (s0 >= 0) goto label_0x66d2fc;                           // 0x0066d2ec: bgez $s0, 0x66d2fc
    s2 = 0x48 << 16;                                            // 0x0066d2f0: lui $s2, 0x48
label_0x66d2f4:
    goto label_0x66d3f8;                                        // 0x0066d2f4: b 0x66d3f8
    v0 = 0;                                                     // 0x0066d2f8: move $v0, $zero
label_0x66d2fc:
    s3 = 0;                                                     // 0x0066d2fc: move $s3, $zero
    goto label_0x66d3e8;                                        // 0x0066d300: b 0x66d3e8
    s2 = 0x0047bd30;  // s2 + -0x42d0                           // 0x0066d304: addiu $s2, $s2, -0x42d0
label_0x66d308:
    v0 = *(int8_t*)(s2);                                        // 0x0066d308: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x66d3e0;                           // 0x0066d30c: beqz $v0, 0x66d3e0
    /* nop */                                                   // 0x0066d310: nop 
    v0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0066d314: lbu $v0, 0xbb0($s2)
    if (v0 != s1) goto label_0x66d3e0;                          // 0x0066d318: bne $v0, $s1, 0x66d3e0
    v0 = (s0 < 0x190) ? 1 : 0;                                  // 0x0066d31c: slti $v0, $s0, 0x190
    if (v0 != 0) goto label_0x66d390;                           // 0x0066d320: bnez $v0, 0x66d390
    v1 = 0x39 << 16;                                            // 0x0066d324: lui $v1, 0x39
    at = (s0 < 0x1a2) ? 1 : 0;                                  // 0x0066d328: slti $at, $s0, 0x1a2
    if (at == 0) goto label_0x66d394;                           // 0x0066d32c: beqz $at, 0x66d394
    a0 = 0;                                                     // 0x0066d330: move $a0, $zero
    v1 = 0x39 << 16;                                            // 0x0066d334: lui $v1, 0x39
    a0 = 0;                                                     // 0x0066d338: move $a0, $zero
    goto label_0x66d37c;                                        // 0x0066d33c: b 0x66d37c
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0066d340: addiu $v1, $v1, 0x7b40
label_0x66d344:
    a1 = *(uint8_t*)((v0) + 0xc98);                             // 0x0066d344: lbu $a1, 0xc98($v0)
    if (a1 == 0) goto label_0x66d378;                           // 0x0066d348: beqz $a1, 0x66d378
    v0 = a1 << 4;                                               // 0x0066d34c: sll $v0, $a1, 4
    v0 = v0 - a1;                                               // 0x0066d350: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x0066d354: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0066d358: addu $v0, $v1, $v0
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0066d35c: lhu $v0, 6($v0)
    if (s0 != v0) goto label_0x66d378;                          // 0x0066d360: bne $s0, $v0, 0x66d378
    /* nop */                                                   // 0x0066d364: nop 
    func_0063ab30();  // 63ab30                                 // 0x0066d368: jal 0x63ab30
    a0 = s2;                                                    // 0x0066d36c: move $a0, $s2
    goto label_0x66d3e4;                                        // 0x0066d370: b 0x66d3e4
    s3 = s3 + 1;                                                // 0x0066d374: addiu $s3, $s3, 1
label_0x66d378:
    a0 = a0 + 1;                                                // 0x0066d378: addiu $a0, $a0, 1
label_0x66d37c:
    v0 = (a0 < 0x20) ? 1 : 0;                                   // 0x0066d37c: slti $v0, $a0, 0x20
    if (v0 != 0) goto label_0x66d344;                           // 0x0066d380: bnez $v0, 0x66d344
    v0 = s2 + a0;                                               // 0x0066d384: addu $v0, $s2, $a0
    goto label_0x66d3e0;                                        // 0x0066d388: b 0x66d3e0
    /* nop */                                                   // 0x0066d38c: nop 
label_0x66d390:
    a0 = 0;                                                     // 0x0066d390: move $a0, $zero
label_0x66d394:
    goto label_0x66d3d4;                                        // 0x0066d394: b 0x66d3d4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0066d398: addiu $v1, $v1, 0x7b40
label_0x66d39c:
    a1 = *(uint8_t*)((v0) + 0xc94);                             // 0x0066d39c: lbu $a1, 0xc94($v0)
    if (a1 == 0) goto label_0x66d3d0;                           // 0x0066d3a0: beqz $a1, 0x66d3d0
    v0 = a1 << 4;                                               // 0x0066d3a4: sll $v0, $a1, 4
    v0 = v0 - a1;                                               // 0x0066d3a8: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x0066d3ac: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0066d3b0: addu $v0, $v1, $v0
    v0 = *(uint16_t*)((v0) + 6);                                // 0x0066d3b4: lhu $v0, 6($v0)
    if (s0 != v0) goto label_0x66d3d0;                          // 0x0066d3b8: bne $s0, $v0, 0x66d3d0
    /* nop */                                                   // 0x0066d3bc: nop 
    func_0063ab30();  // 63ab30                                 // 0x0066d3c0: jal 0x63ab30
    a0 = s2;                                                    // 0x0066d3c4: move $a0, $s2
    goto label_0x66d3e0;                                        // 0x0066d3c8: b 0x66d3e0
    /* nop */                                                   // 0x0066d3cc: nop 
label_0x66d3d0:
    a0 = a0 + 1;                                                // 0x0066d3d0: addiu $a0, $a0, 1
label_0x66d3d4:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x0066d3d4: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x66d39c;                           // 0x0066d3d8: bnez $v0, 0x66d39c
    v0 = s2 + a0;                                               // 0x0066d3dc: addu $v0, $s2, $a0
label_0x66d3e0:
    s3 = s3 + 1;                                                // 0x0066d3e0: addiu $s3, $s3, 1
label_0x66d3e4:
    s2 = s2 + 0x1100;                                           // 0x0066d3e4: addiu $s2, $s2, 0x1100
label_0x66d3e8:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0066d3e8: lb $v0, -0x6124($gp)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x0066d3ec: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x66d308;                           // 0x0066d3f0: bnez $v0, 0x66d308
    v0 = 0;                                                     // 0x0066d3f4: move $v0, $zero
label_0x66d3f8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0066d3f8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066d3fc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066d400: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066d404: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066d408: lq $s0, 0($sp)
    return;                                                     // 0x0066d40c: jr $ra
    sp = sp + 0x50;                                             // 0x0066d410: addiu $sp, $sp, 0x50
}