void func_0069f480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 1;                                               // 0x0069f480: sll $v0, $a1, 1
    sp = sp + -0x20;                                            // 0x0069f484: addiu $sp, $sp, -0x20
    v1 = 0x74 << 16;                                            // 0x0069f488: lui $v1, 0x74
    a3 = v0 + a1;                                               // 0x0069f48c: addu $a3, $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069f490: sd $ra, 0x10($sp)
    v1 = 0x0073c524;  // v1 + -0x3adc                           // 0x0069f494: addiu $v1, $v1, -0x3adc
    *(vec128_t*)(sp) = s0;                                      // 0x0069f498: sq $s0, 0($sp)
    a3 = a3 << 1;                                               // 0x0069f49c: sll $a3, $a3, 1
    v1 = v1 + a3;                                               // 0x0069f4a0: addu $v1, $v1, $a3
    v0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0069f4a4: lhu $v0, 0x1f2($a0)
    a3 = *(int16_t*)(v1);                                       // 0x0069f4a8: lh $a3, 0($v1)
    if (v0 == a3) goto label_0x69f56c;                          // 0x0069f4ac: beq $v0, $a3, 0x69f56c
    s0 = a0;                                                    // 0x0069f4b0: move $s0, $a0
    a0 = a2 & 0xff;                                             // 0x0069f4b4: andi $a0, $a2, 0xff
    v0 = 0x74 << 16;                                            // 0x0069f4b8: lui $v0, 0x74
    v1 = a0 << 2;                                               // 0x0069f4bc: sll $v1, $a0, 2
    v0 = 0x0073c928;  // v0 + -0x36d8                           // 0x0069f4c0: addiu $v0, $v0, -0x36d8
    v1 = v1 + a0;                                               // 0x0069f4c4: addu $v1, $v1, $a0
    g_0024b200 = 0;  // Global at 0x0024b200 (gp-0x5ef0)        // 0x0069f4c8: sh $zero, -0x5ef0($gp)
    goto label_0x69f4f0;                                        // 0x0069f4cc: b 0x69f4f0
    a2 = v0 + v1;                                               // 0x0069f4d0: addu $a2, $v0, $v1
label_0x69f4d4:
    v0 = a0 << 5;                                               // 0x0069f4d4: sll $v0, $a0, 5
    v1 = *(uint8_t*)(v1);                                       // 0x0069f4d8: lbu $v1, 0($v1)
    v0 = s0 + v0;                                               // 0x0069f4dc: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = v1;                             // 0x0069f4e0: sb $v1, 0x1ff($v0)
    v0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f4e4: lh $v0, -0x5ef0($gp)
    v0 = v0 + 1;                                                // 0x0069f4e8: addiu $v0, $v0, 1
    g_0024b200 = v0;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f4ec: sh $v0, -0x5ef0($gp)
label_0x69f4f0:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x0069f4f0: lw $v0, 0x51c($s0)
    a0 = g_0024b200;  // Global at 0x0024b200 (gp-0x5ef0)       // 0x0069f4f4: lh $a0, -0x5ef0($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x0069f4f8: lbu $v0, 1($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x0069f4fc: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x69f4d4;                           // 0x0069f500: bnez $v0, 0x69f4d4
    v1 = a2 + a0;                                               // 0x0069f504: addu $v1, $a2, $a0
    v0 = *(int8_t*)((s0) + 0xd69);                              // 0x0069f508: lb $v0, 0xd69($s0)
    if (v0 == 0) goto label_0x69f548;                           // 0x0069f50c: beqz $v0, 0x69f548
    FPU_F0 = (int32_t)FPU_F13;  // float -> int                 // 0x0069f510: cvt.w.s $f0, $f13
    v0 = 0x64;                                                  // 0x0069f514: addiu $v0, $zero, 0x64
    if (a3 != v0) goto label_0x69f524;                          // 0x0069f518: bne $a3, $v0, 0x69f524
    v0 = 0x4270 << 16;                                          // 0x0069f51c: lui $v0, 0x4270
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069f520: mtc1 $v0, $f12
label_0x69f524:
    a1 = (int64_t)a1 << 0x30;                                   // 0x0069f524: dsll32 $a1, $a1, 0x10
    a0 = s0;                                                    // 0x0069f528: move $a0, $s0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0069f52c: dsra32 $a1, $a1, 0x10
    func_00611190();  // 611190                                 // 0x0069f530: jal 0x611190
    a2 = 0;                                                     // 0x0069f534: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0069f538: jal 0x55efb0
    a0 = s0;                                                    // 0x0069f53c: move $a0, $s0
    goto label_0x69f580;                                        // 0x0069f540: b 0x69f580
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069f544: ld $ra, 0x10($sp)
label_0x69f548:
    a1 = (int64_t)a1 << 0x30;                                   // 0x0069f548: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0069f54c: dsra32 $a1, $a1, 0x10
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069f550: mfc1 $a2, $f0
    func_00611190();  // 611190                                 // 0x0069f554: jal 0x611190
    a0 = s0;                                                    // 0x0069f558: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x0069f55c: jal 0x55efb0
    a0 = s0;                                                    // 0x0069f560: move $a0, $s0
    goto label_0x69f57c;                                        // 0x0069f564: b 0x69f57c
    /* nop */                                                   // 0x0069f568: nop 
label_0x69f56c:
    v0 = 0x3f80 << 16;                                          // 0x0069f56c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069f570: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069f574: jal 0x55eb00
    /* nop */                                                   // 0x0069f578: nop 
label_0x69f57c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069f57c: ld $ra, 0x10($sp)
label_0x69f580:
    s0 = *(vec128_t*)(sp);                                      // 0x0069f580: lq $s0, 0($sp)
    return;                                                     // 0x0069f584: jr $ra
    sp = sp + 0x20;                                             // 0x0069f588: addiu $sp, $sp, 0x20
}