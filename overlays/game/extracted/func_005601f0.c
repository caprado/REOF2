void func_005601f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005601f0: addiu $sp, $sp, -0x40
    a2 = 0x76 << 16;                                            // 0x005601f4: lui $a2, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005601f8: sd $ra, 0x20($sp)
    a2 = 0x00760630;  // a2 + 0x630                             // 0x005601fc: addiu $a2, $a2, 0x630
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560200: sq $s1, 0x10($sp)
    v1 = 3;                                                     // 0x00560204: addiu $v1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x00560208: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0056020c: move $s1, $a0
    a3 = *(int16_t*)((a0) + 4);                                 // 0x00560210: lh $a3, 4($a0)
    a1 = *(uint8_t*)((a0) + 6);                                 // 0x00560214: lbu $a1, 6($a0)
    a0 = a3 << 1;                                               // 0x00560218: sll $a0, $a3, 1
    a0 = a0 + a3;                                               // 0x0056021c: addu $a0, $a0, $a3
    a0 = a0 << 5;                                               // 0x00560220: sll $a0, $a0, 5
    if (a1 == v1) goto label_0x5602a4;                          // 0x00560224: beq $a1, $v1, 0x5602a4
    s0 = a2 + a0;                                               // 0x00560228: addu $s0, $a2, $a0
    v1 = 2;                                                     // 0x0056022c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5602b8;                          // 0x00560230: beq $a1, $v1, 0x5602b8
    a0 = 1;                                                     // 0x00560234: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x560250;                          // 0x00560238: beq $a1, $a0, 0x560250
    /* nop */                                                   // 0x0056023c: nop 
    if (a1 == 0) goto label_0x5602b8;                           // 0x00560240: beqz $a1, 0x5602b8
    /* nop */                                                   // 0x00560244: nop 
    goto label_0x5602bc;                                        // 0x00560248: b 0x5602bc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056024c: ld $ra, 0x20($sp)
label_0x560250:
    v1 = *(uint8_t*)((s1) + 7);                                 // 0x00560250: lbu $v1, 7($s1)
    if (v1 == a0) goto label_0x560264;                          // 0x00560254: beq $v1, $a0, 0x560264
    /* nop */                                                   // 0x00560258: nop 
    goto label_0x5602b8;                                        // 0x0056025c: b 0x5602b8
    /* nop */                                                   // 0x00560260: nop 
label_0x560264:
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x00560264: lh $v1, 0x12($s1)
    if (v1 > 0) goto label_0x560298;                            // 0x00560268: bgtz $v1, 0x560298
    /* nop */                                                   // 0x0056026c: nop 
    a0 = *(int8_t*)((s0) + 0x22);                               // 0x00560270: lb $a0, 0x22($s0)
    a1 = *(int8_t*)((s1) + 8);                                  // 0x00560274: lb $a1, 8($s1)
    func_005cddc0();  // 5cddc0                                 // 0x00560278: jal 0x5cddc0
    a2 = sp + 0x3f;                                             // 0x0056027c: addiu $a2, $sp, 0x3f
    a2 = *(uint8_t*)((sp) + 0x3f);                              // 0x00560280: lbu $a2, 0x3f($sp)
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x00560284: lbu $a1, 8($s1)
    func_0057b870();  // 57b870                                 // 0x00560288: jal 0x57b870
    a0 = s0;                                                    // 0x0056028c: move $a0, $s0
    goto label_0x5602b8;                                        // 0x00560290: b 0x5602b8
    *(uint8_t*)((s1) + 6) = 0;                                  // 0x00560294: sb $zero, 6($s1)
label_0x560298:
    v1 = v1 + -1;                                               // 0x00560298: addiu $v1, $v1, -1
    goto label_0x5602b8;                                        // 0x0056029c: b 0x5602b8
    *(uint16_t*)((s1) + 0x12) = v1;                             // 0x005602a0: sh $v1, 0x12($s1)
label_0x5602a4:
    a2 = *(uint8_t*)((s1) + 7);                                 // 0x005602a4: lbu $a2, 7($s1)
    a0 = s0;                                                    // 0x005602a8: move $a0, $s0
    a1 = s1;                                                    // 0x005602ac: move $a1, $s1
    func_005602d0();  // 5602d0                                 // 0x005602b0: jal 0x5602d0
    a3 = 1;                                                     // 0x005602b4: addiu $a3, $zero, 1
label_0x5602b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005602b8: ld $ra, 0x20($sp)
label_0x5602bc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005602bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005602c0: lq $s0, 0($sp)
    return;                                                     // 0x005602c4: jr $ra
    sp = sp + 0x40;                                             // 0x005602c8: addiu $sp, $sp, 0x40
}