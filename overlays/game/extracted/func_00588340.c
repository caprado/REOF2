void func_00588340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00588340: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00588344: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00588348: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058834c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00588350: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00588354: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588358: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0058835c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00588360: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00588364: move $s1, $zero
    s0 = (int64_t)a2 << 0x30;                                   // 0x00588368: dsll32 $s0, $a2, 0x10
    func_00588c60();  // 588c60                                 // 0x0058836c: jal 0x588c60
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00588370: dsra32 $s0, $s0, 0x10
    a0 = *(int16_t*)((v0) + 8);                                 // 0x00588374: lh $a0, 8($v0)
    a1 = *(int16_t*)((s3) + 0x24);                              // 0x00588378: lh $a1, 0x24($s3)
    v0 = s0;                                                    // 0x0058837c: move $v0, $s0
    v1 = a0 - a1;                                               // 0x00588380: subu $v1, $a0, $a1
    at = (v1 < v0) ? 1 : 0;                                     // 0x00588384: slt $at, $v1, $v0
    if (at == 0) goto label_0x588398;                           // 0x00588388: beqz $at, 0x588398
    at = (a1 < a0) ? 1 : 0;                                     // 0x0058838c: slt $at, $a1, $a0
    s0 = (int64_t)v1 << 0x30;                                   // 0x00588390: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00588394: dsra32 $s0, $s0, 0x10
label_0x588398:
    if (at == 0) goto label_0x588414;                           // 0x00588398: beqz $at, 0x588414
    v0 = s1;                                                    // 0x0058839c: move $v0, $s1
    v0 = (int64_t)s0 << 0x30;                                   // 0x005883a0: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005883a4: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x588410;                           // 0x005883a8: blez $v0, 0x588410
    /* nop */                                                   // 0x005883ac: nop 
    if (s2 == 0) goto label_0x588410;                           // 0x005883b0: beqz $s2, 0x588410
    /* nop */                                                   // 0x005883b4: nop 
    v1 = *(int16_t*)((s2) + 0x24);                              // 0x005883b8: lh $v1, 0x24($s2)
    if (v1 <= 0) goto label_0x588410;                           // 0x005883bc: blez $v1, 0x588410
    at = (v1 < v0) ? 1 : 0;                                     // 0x005883c0: slt $at, $v1, $v0
    if (at != 0) goto label_0x5883e8;                           // 0x005883c4: bnez $at, 0x5883e8
    /* nop */                                                   // 0x005883c8: nop 
    v0 = *(int16_t*)((s3) + 0x24);                              // 0x005883cc: lh $v0, 0x24($s3)
    v0 = v0 + s0;                                               // 0x005883d0: addu $v0, $v0, $s0
    *(uint16_t*)((s3) + 0x24) = v0;                             // 0x005883d4: sh $v0, 0x24($s3)
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x005883d8: lh $v0, 0x24($s2)
    v0 = v0 - s0;                                               // 0x005883dc: subu $v0, $v0, $s0
    goto label_0x5883f8;                                        // 0x005883e0: b 0x5883f8
    *(uint16_t*)((s2) + 0x24) = v0;                             // 0x005883e4: sh $v0, 0x24($s2)
label_0x5883e8:
    v0 = *(int16_t*)((s3) + 0x24);                              // 0x005883e8: lh $v0, 0x24($s3)
    v0 = v0 + v1;                                               // 0x005883ec: addu $v0, $v0, $v1
    *(uint16_t*)((s3) + 0x24) = v0;                             // 0x005883f0: sh $v0, 0x24($s3)
    *(uint16_t*)((s2) + 0x24) = 0;                              // 0x005883f4: sh $zero, 0x24($s2)
label_0x5883f8:
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x005883f8: lh $v0, 0x24($s2)
    if (v0 > 0) goto label_0x588410;                            // 0x005883fc: bgtz $v0, 0x588410
    s1 = 1;                                                     // 0x00588400: addiu $s1, $zero, 1
    func_005860c0();  // 5860c0                                 // 0x00588404: jal 0x5860c0
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x00588408: lbu $a0, 2($s2)
    s1 = 3;                                                     // 0x0058840c: addiu $s1, $zero, 3
label_0x588410:
    v0 = s1;                                                    // 0x00588410: move $v0, $s1
label_0x588414:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00588414: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00588418: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058841c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00588420: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588424: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588428: lq $s0, 0($sp)
    return;                                                     // 0x0058842c: jr $ra
    sp = sp + 0x60;                                             // 0x00588430: addiu $sp, $sp, 0x60
}