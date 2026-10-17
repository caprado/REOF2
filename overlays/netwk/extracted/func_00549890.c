void func_00549890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00549890: addiu $sp, $sp, -0x70
    at = 0x5e << 16;                                            // 0x00549894: lui $at, 0x5e
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00549898: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054989c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005498a0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005498a4: sq $s2, 0x20($sp)
    s3 = sp + 0x62;                                             // 0x005498a8: addiu $s3, $sp, 0x62
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005498ac: sq $s1, 0x10($sp)
    s2 = sp + 0x64;                                             // 0x005498b0: addiu $s2, $sp, 0x64
    *(vec128_t*)(sp) = s0;                                      // 0x005498b4: sq $s0, 0($sp)
    s1 = sp + 0x66;                                             // 0x005498b8: addiu $s1, $sp, 0x66
    s4 = g_005d8f94;  // Global at 0x005d8f94                   // 0x005498bc: lw $s4, -0x706c($at)
    s0 = sp + 0x68;                                             // 0x005498c0: addiu $s0, $sp, 0x68
label_0x5498c4:
    v0 = *(uint16_t*)((s4) + 2);                                // 0x005498c4: lhu $v0, 2($s4)
    v0 = v0 & 0x2000;                                           // 0x005498c8: andi $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x5498e8;                           // 0x005498cc: bnez $v0, 0x5498e8
    a0 = 0x5e;                                                  // 0x005498d0: addiu $a0, $zero, 0x5e
    a0 = 0x5e;                                                  // 0x005498d4: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x005498d8: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x005498dc: addiu $a1, $zero, 0x32
    goto label_0x5498f4;                                        // 0x005498e0: b 0x5498f4
    v1 = *(int16_t*)((s4) + 4);                                 // 0x005498e4: lh $v1, 4($s4)
label_0x5498e8:
    func_001aefd0();  // 1aefd0                                 // 0x005498e8: jal 0x1aefd0
    a1 = 0x12;                                                  // 0x005498ec: addiu $a1, $zero, 0x12
    v1 = *(int16_t*)((s4) + 4);                                 // 0x005498f0: lh $v1, 4($s4)
label_0x5498f4:
    v0 = 0xff00 << 16;                                          // 0x005498f4: lui $v0, 0xff00
    a0 = sp + 0x60;                                             // 0x005498f8: addiu $a0, $sp, 0x60
    a1 = -0x1e;                                                 // 0x005498fc: addiu $a1, $zero, -0x1e
    *(uint16_t*)((sp) + 0x60) = v1;                             // 0x00549900: sh $v1, 0x60($sp)
    v1 = *(int16_t*)((s4) + 6);                                 // 0x00549904: lh $v1, 6($s4)
    *(uint16_t*)(s3) = v1;                                      // 0x00549908: sh $v1, 0($s3)
    a2 = *(int16_t*)((s4) + 8);                                 // 0x0054990c: lh $a2, 8($s4)
    v1 = *(int16_t*)((sp) + 0x60);                              // 0x00549910: lh $v1, 0x60($sp)
    v1 = v1 + a2;                                               // 0x00549914: addu $v1, $v1, $a2
    *(uint16_t*)(s2) = v1;                                      // 0x00549918: sh $v1, 0($s2)
    a2 = *(int16_t*)(s3);                                       // 0x0054991c: lh $a2, 0($s3)
    v1 = *(int16_t*)((s4) + 0xa);                               // 0x00549920: lh $v1, 0xa($s4)
    v1 = a2 + v1;                                               // 0x00549924: addu $v1, $a2, $v1
    *(uint16_t*)(s1) = v1;                                      // 0x00549928: sh $v1, 0($s1)
    func_00593b20();  // 593b20                                 // 0x0054992c: jal 0x593b20
    *(uint32_t*)(s0) = v0;                                      // 0x00549930: sw $v0, 0($s0)
    v1 = *(uint8_t*)(s4);                                       // 0x00549934: lbu $v1, 0($s4)
    if (v1 == 0) goto label_0x549948;                           // 0x00549938: beqz $v1, 0x549948
    /* nop */                                                   // 0x0054993c: nop 
    goto label_0x5498c4;                                        // 0x00549940: b 0x5498c4
    s4 = s4 + 0x14;                                             // 0x00549944: addiu $s4, $s4, 0x14
label_0x549948:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00549948: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054994c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00549950: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00549954: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549958: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054995c: lq $s0, 0($sp)
    return;                                                     // 0x00549960: jr $ra
    sp = sp + 0x70;                                             // 0x00549964: addiu $sp, $sp, 0x70
}