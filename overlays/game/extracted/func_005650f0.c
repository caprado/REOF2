void func_005650f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005650f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005650f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005650f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005650fc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00565100: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00565104: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00565108: move $s2, $a1
    s1 = a2;                                                    // 0x0056510c: move $s1, $a2
    a0 = 1;                                                     // 0x00565110: addiu $a0, $zero, 1
    func_00564a30();  // 564a30                                 // 0x00565114: jal 0x564a30
    *(vec128_t*)(sp) = s0;                                      // 0x00565118: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x56512c;                           // 0x0056511c: bnez $v0, 0x56512c
    s0 = v0;                                                    // 0x00565120: move $s0, $v0
    goto label_0x5651f8;                                        // 0x00565124: b 0x5651f8
    v0 = 0;                                                     // 0x00565128: move $v0, $zero
label_0x56512c:
    v1 = 1;                                                     // 0x0056512c: addiu $v1, $zero, 1
    a0 = 0x34 << 16;                                            // 0x00565130: lui $a0, 0x34
    *(uint8_t*)(s0) = v1;                                       // 0x00565134: sb $v1, 0($s0)
    v0 = 8;                                                     // 0x00565138: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0056513c: sb $v0, 2($s0)
    a1 = (int64_t)s3 << 0x30;                                   // 0x00565140: dsll32 $a1, $s3, 0x10
    *(uint16_t*)((s0) + 0x36) = s3;                             // 0x00565144: sh $s3, 0x36($s0)
    v0 = 0x56 << 16;                                            // 0x00565148: lui $v0, 0x56
    a0 = 0x00345030;  // a0 + 0x5030                            // 0x0056514c: addiu $a0, $a0, 0x5030
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x00565150: sb $zero, 4($s0)
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x00565154: sw $a0, 0x18($s0)
    v1 = 0xff;                                                  // 0x00565158: addiu $v1, $zero, 0xff
    v0 = 0x00567700;  // v0 + 0x7700                            // 0x0056515c: addiu $v0, $v0, 0x7700
    *(uint16_t*)((s0) + 0x238) = v1;                            // 0x00565160: sh $v1, 0x238($s0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00565164: sw $v0, 0x14($s0)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00565168: dsra32 $a1, $a1, 0x10
    a0 = s0;                                                    // 0x0056516c: move $a0, $s0
    func_00345610();  // 345610                                 // 0x00565170: jal 0x345610
    *(uint32_t*)((s0) + 0x218) = 0;                             // 0x00565174: sw $zero, 0x218($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00565178: sb $zero, 1($s0)
    at = 0x31 << 16;                                            // 0x0056517c: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00565180: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x5651b0;                           // 0x00565184: beqz $v0, 0x5651b0
    v0 = (int64_t)s2 << 0x30;                                   // 0x00565188: dsll32 $v0, $s2, 0x10
    v1 = (int64_t)s2 << 0x30;                                   // 0x0056518c: dsll32 $v1, $s2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00565190: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5651b4;                           // 0x00565194: bgez $v1, 0x5651b4
    v0 = v1 >> 1;                                               // 0x00565198: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0056519c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005651a0: sra $v0, $v0, 1
    goto label_0x5651b8;                                        // 0x005651a4: b 0x5651b8
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005651a8: sh $v0, 0x10($s0)
    v0 = (int64_t)s2 << 0x30;                                   // 0x005651ac: dsll32 $v0, $s2, 0x10
label_0x5651b0:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005651b0: dsra32 $v0, $v0, 0x10
label_0x5651b4:
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005651b4: sh $v0, 0x10($s0)
label_0x5651b8:
    a0 = s0 + 0x1c0;                                            // 0x005651b8: addiu $a0, $s0, 0x1c0
    *(uint32_t*)((s0) + 0x208) = 0;                             // 0x005651bc: sw $zero, 0x208($s0)
    v0 = 0x3f80 << 16;                                          // 0x005651c0: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0x204) = 0;                             // 0x005651c4: sw $zero, 0x204($s0)
    *(uint32_t*)((s0) + 0x200) = 0;                             // 0x005651c8: sw $zero, 0x200($s0)
    *(uint16_t*)((s0) + 0x220) = 0;                             // 0x005651cc: sh $zero, 0x220($s0)
    *(uint16_t*)((s0) + 0x21e) = 0;                             // 0x005651d0: sh $zero, 0x21e($s0)
    *(uint16_t*)((s0) + 0x21c) = 0;                             // 0x005651d4: sh $zero, 0x21c($s0)
    *(uint32_t*)((s0) + 0x234) = v0;                            // 0x005651d8: sw $v0, 0x234($s0)
    *(uint32_t*)((s0) + 0x230) = v0;                            // 0x005651dc: sw $v0, 0x230($s0)
    func_0018fba0();  // 18fba0                                 // 0x005651e0: jal 0x18fba0
    *(uint32_t*)((s0) + 0x22c) = v0;                            // 0x005651e4: sw $v0, 0x22c($s0)
    a1 = s1;                                                    // 0x005651e8: move $a1, $s1
    func_005b1910();  // 5b1910                                 // 0x005651ec: jal 0x5b1910
    a0 = s0;                                                    // 0x005651f0: move $a0, $s0
    v0 = s0;                                                    // 0x005651f4: move $v0, $s0
label_0x5651f8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005651f8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005651fc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00565200: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00565204: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00565208: lq $s0, 0($sp)
    return;                                                     // 0x0056520c: jr $ra
    sp = sp + 0x50;                                             // 0x00565210: addiu $sp, $sp, 0x50
}