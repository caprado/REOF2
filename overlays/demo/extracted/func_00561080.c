void func_00561080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00561080: addiu $sp, $sp, -0x30
    v1 = 0x4400 << 16;                                          // 0x00561084: lui $v1, 0x4400
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00561088: sd $ra, 0x20($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056108c: mtc1 $v1, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00561090: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561094: sq $s0, 0($sp)
    FPU_F2 = *(float*)((gp) + -0x6058);  // Load float          // 0x00561098: lwc1 $f2, -0x6058($gp)
    a1 = *(uint16_t*)((a0) + 0x58);                             // 0x0056109c: lhu $a1, 0x58($a0)
    FPU_F1 = *(float*)((gp) + -0x7f58);  // Load float          // 0x005610a0: lwc1 $f1, -0x7f58($gp)
    a2 = *(uint16_t*)((a0) + 0x5a);                             // 0x005610a4: lhu $a2, 0x5a($a0)
    s0 = a0;                                                    // 0x005610a8: move $s0, $a0
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005610ac: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005610b0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5610c4;                          // 0x005610b4: bc1t 0x5610c4
    *(float*)((gp) + -0x6058) = FPU_F1;  // Store float         // 0x005610b8: swc1 $f1, -0x6058($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005610bc: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6058) = FPU_F0;  // Store float         // 0x005610c0: swc1 $f0, -0x6058($gp)
label_0x5610c4:
    FPU_F2 = *(float*)((gp) + -0x6054);  // Load float          // 0x005610c4: lwc1 $f2, -0x6054($gp)
    v1 = 0x4400 << 16;                                          // 0x005610c8: lui $v1, 0x4400
    FPU_F1 = *(float*)((gp) + -0x7f04);  // Load float          // 0x005610cc: lwc1 $f1, -0x7f04($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005610d0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005610d4: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005610d8: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005610dc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5610f0;                          // 0x005610e0: bc1t 0x5610f0
    *(float*)((gp) + -0x6054) = FPU_F1;  // Store float         // 0x005610e4: swc1 $f1, -0x6054($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005610e8: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x6054) = FPU_F0;  // Store float         // 0x005610ec: swc1 $f0, -0x6054($gp)
label_0x5610f0:
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005610f0: lb $a0, 1($s0)
    v1 = 1;                                                     // 0x005610f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x561210;                          // 0x005610f8: beq $a0, $v1, 0x561210
    /* nop */                                                   // 0x005610fc: nop 
    if (a0 == 0) goto label_0x561110;                           // 0x00561100: beqz $a0, 0x561110
    /* nop */                                                   // 0x00561104: nop 
    goto label_0x56121c;                                        // 0x00561108: b 0x56121c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056110c: ld $ra, 0x20($sp)
label_0x561110:
    v0 = s0 + 0x228;                                            // 0x00561110: addiu $v0, $s0, 0x228
    a1 = 0;                                                     // 0x00561114: move $a1, $zero
    g_0024b08c = v0;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561118: sw $v0, -0x6064($gp)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056111c: lw $a0, -0x6064($gp)
    func_00107c70();  // 107c70                                 // 0x00561120: jal 0x107c70
    a2 = 0x624;                                                 // 0x00561124: addiu $a2, $zero, 0x624
    v1 = s0 + 0x88b;                                            // 0x00561128: addiu $v1, $s0, 0x88b
    v0 = -0x40;                                                 // 0x0056112c: addiu $v0, $zero, -0x40
    s1 = v1 & v0;                                               // 0x00561130: and $s1, $v1, $v0
    func_001d6fa0();  // 1d6fa0                                 // 0x00561134: jal 0x1d6fa0
    a0 = s1;                                                    // 0x00561138: move $a0, $s1
    s1 = s1 + v0;                                               // 0x0056113c: addu $s1, $s1, $v0
    v0 = -0x40;                                                 // 0x00561140: addiu $v0, $zero, -0x40
    v1 = s1 + 0x3f;                                             // 0x00561144: addiu $v1, $s1, 0x3f
    func_001d6fc0();  // 1d6fc0                                 // 0x00561148: jal 0x1d6fc0
    a0 = v1 & v0;                                               // 0x0056114c: and $a0, $v1, $v0
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00561150: lw $v1, 0x18($s0)
    a0 = 7;                                                     // 0x00561154: addiu $a0, $zero, 7
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561158: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x20) = v1;                             // 0x0056115c: sw $v1, 0x20($v0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00561160: lw $v1, 0x1c($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561164: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x24) = v1;                             // 0x00561168: sw $v1, 0x24($v0)
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0056116c: lw $v1, 0x24($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561170: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x28) = v1;                             // 0x00561174: sw $v1, 0x28($v0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00561178: lw $v1, 0x28($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056117c: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x2c) = v1;                             // 0x00561180: sw $v1, 0x2c($v0)
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x00561184: lw $v1, 0x2c($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561188: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x0056118c: sw $v1, 0x30($v0)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x00561190: lw $v1, 0x30($s0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561194: lw $v0, -0x6064($gp)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x00561198: sw $v1, 0x34($v0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0056119c: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005611a0: addiu $v0, $v0, 1
    func_001b45a0();  // 1b45a0                                 // 0x005611a4: jal 0x1b45a0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005611a8: sb $v0, 1($s0)
    func_001b5030();  // 1b5030                                 // 0x005611ac: jal 0x1b5030
    a0 = 1;                                                     // 0x005611b0: addiu $a0, $zero, 1
    func_00350660();  // 350660                                 // 0x005611b4: jal 0x350660
    a0 = 1;                                                     // 0x005611b8: addiu $a0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005611bc: dsll32 $v1, $v0, 0x18
    a0 = 1;                                                     // 0x005611c0: addiu $a0, $zero, 1
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005611c4: lw $v0, -0x6064($gp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005611c8: dsra32 $v1, $v1, 0x18
    func_00350b80();  // 350b80                                 // 0x005611cc: jal 0x350b80
    *(uint32_t*)((v0) + 0x19c) = v1;                            // 0x005611d0: sw $v1, 0x19c($v0)
    v1 = v0 & 0xff;                                             // 0x005611d4: andi $v1, $v0, 0xff
    a0 = 0;                                                     // 0x005611d8: move $a0, $zero
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005611dc: lw $v0, -0x6064($gp)
    func_00350660();  // 350660                                 // 0x005611e0: jal 0x350660
    *(uint32_t*)((v0) + 0x1a4) = v1;                            // 0x005611e4: sw $v1, 0x1a4($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005611e8: dsll32 $v1, $v0, 0x18
    a0 = 0;                                                     // 0x005611ec: move $a0, $zero
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x005611f0: lw $v0, -0x6064($gp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005611f4: dsra32 $v1, $v1, 0x18
    func_00350b80();  // 350b80                                 // 0x005611f8: jal 0x350b80
    *(uint32_t*)((v0) + 0x198) = v1;                            // 0x005611fc: sw $v1, 0x198($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00561200: lw $v1, -0x6064($gp)
    a0 = v0 & 0xff;                                             // 0x00561204: andi $a0, $v0, 0xff
    goto label_0x561218;                                        // 0x00561208: b 0x561218
    *(uint32_t*)((v1) + 0x1a0) = a0;                            // 0x0056120c: sw $a0, 0x1a0($v1)
label_0x561210:
    func_005627b0();  // 5627b0                                 // 0x00561210: jal 0x5627b0
    a0 = s0;                                                    // 0x00561214: move $a0, $s0
label_0x561218:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00561218: ld $ra, 0x20($sp)
label_0x56121c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056121c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561220: lq $s0, 0($sp)
    return;                                                     // 0x00561224: jr $ra
    sp = sp + 0x30;                                             // 0x00561228: addiu $sp, $sp, 0x30
}