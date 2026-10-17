void func_006d4320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4320: addiu $sp, $sp, -0x20
    a2 = 0xff;                                                  // 0x006d4324: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4328: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006d432c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006d4330: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006d4334: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d4338: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d43e4;                          // 0x006d433c: beq $a1, $v1, 0x6d43e4
    s0 = a0;                                                    // 0x006d4340: move $s0, $a0
    if (a1 == a2) goto label_0x6d435c;                          // 0x006d4344: beq $a1, $a2, 0x6d435c
    at = 0x75 << 16;                                            // 0x006d4348: lui $at, 0x75
    if (a1 == 0) goto label_0x6d435c;                           // 0x006d434c: beqz $a1, 0x6d435c
    /* nop */                                                   // 0x006d4350: nop 
    goto label_0x6d4428;                                        // 0x006d4354: b 0x6d4428
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4358: ld $ra, 0x10($sp)
label_0x6d435c:
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d435c: lhu $v0, 0x1f2($s0)
    v1 = g_0074cc3e;  // Global at 0x0074cc3e                   // 0x006d4360: lh $v1, -0x33c2($at)
    if (v1 != v0) goto label_0x6d43a8;                          // 0x006d4364: bne $v1, $v0, 0x6d43a8
    v0 = 0x4120 << 16;                                          // 0x006d4368: lui $v0, 0x4120
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d436c: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4220 << 16;                                          // 0x006d4370: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4374: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4378: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d437c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d43a4;                          // 0x006d4380: bc1t 0x6d43a4
    /* nop */                                                   // 0x006d4384: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006d4388: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006d438c: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006d4390: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006d4394: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006d4398: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006d439c: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006d43a0: addiu $a0, $v0, 0x40
label_0x6d43a4:
    v0 = 0x4120 << 16;                                          // 0x006d43a4: lui $v0, 0x4120
label_0x6d43a8:
    a0 = s0;                                                    // 0x006d43a8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d43ac: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x006d43b0: addiu $a1, $zero, 0x10
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d43b4: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d43b8: jal 0x6d4870
    a2 = 0;                                                     // 0x006d43bc: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d43c0: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006d43c4: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6d43dc;                          // 0x006d43c8: bne $a0, $v1, 0x6d43dc
    v1 = 1;                                                     // 0x006d43cc: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x006d43d0: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d43d4: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006d43d8: addiu $v1, $zero, 1
label_0x6d43dc:
    goto label_0x6d4424;                                        // 0x006d43dc: b 0x6d4424
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d43e0: sb $v1, 0xa($s0)
label_0x6d43e4:
    v0 = 0x3f80 << 16;                                          // 0x006d43e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d43e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d43ec: jal 0x55eb00
    /* nop */                                                   // 0x006d43f0: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d43f4: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d43f8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d4424;                           // 0x006d43fc: beqz $v1, 0x6d4424
    /* nop */                                                   // 0x006d4400: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006d4404: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x20;                                             // 0x006d4408: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6d441c;                           // 0x006d440c: beqz $v0, 0x6d441c
    a0 = s0;                                                    // 0x006d4410: move $a0, $s0
    v0 = 0x58;                                                  // 0x006d4414: addiu $v0, $zero, 0x58
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d4418: sb $v0, 0xc54($s0)
label_0x6d441c:
    func_006d4980();  // 6d4980                                 // 0x006d441c: jal 0x6d4980
    /* nop */                                                   // 0x006d4420: nop 
label_0x6d4424:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4424: ld $ra, 0x10($sp)
label_0x6d4428:
    s0 = *(vec128_t*)(sp);                                      // 0x006d4428: lq $s0, 0($sp)
    return;                                                     // 0x006d442c: jr $ra
    sp = sp + 0x20;                                             // 0x006d4430: addiu $sp, $sp, 0x20
}