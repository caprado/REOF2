void func_006d41c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d41c0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006d41c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d41c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d41cc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d41d0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d42c8;                          // 0x006d41d4: beq $a1, $v1, 0x6d42c8
    s0 = a0;                                                    // 0x006d41d8: move $s0, $a0
    v1 = 0xff;                                                  // 0x006d41dc: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6d4200;                          // 0x006d41e0: beq $a1, $v1, 0x6d4200
    /* nop */                                                   // 0x006d41e4: nop 
    if (a1 == 0) goto label_0x6d41f8;                           // 0x006d41e8: beqz $a1, 0x6d41f8
    /* nop */                                                   // 0x006d41ec: nop 
    goto label_0x6d430c;                                        // 0x006d41f0: b 0x6d430c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d41f4: ld $ra, 0x10($sp)
label_0x6d41f8:
    func_00615060();  // 615060                                 // 0x006d41f8: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006d41fc: lbu $a1, 3($s0)
label_0x6d4200:
    at = 0x75 << 16;                                            // 0x006d4200: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d4204: lhu $v0, 0x1f2($s0)
    v1 = g_0074cc3e;  // Global at 0x0074cc3e                   // 0x006d4208: lh $v1, -0x33c2($at)
    if (v1 != v0) goto label_0x6d427c;                          // 0x006d420c: bne $v1, $v0, 0x6d427c
    /* nop */                                                   // 0x006d4210: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d4214: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4220 << 16;                                          // 0x006d4218: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d421c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4220: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4224: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d427c;                          // 0x006d4228: bc1t 0x6d427c
    /* nop */                                                   // 0x006d422c: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006d4230: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006d4234: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006d4238: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006d423c: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006d4240: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006d4244: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006d4248: addiu $a0, $v0, 0x40
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x006d424c: lbu $a1, 0xb37($s0)
    v0 = 0x4120 << 16;                                          // 0x006d4250: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d4254: mtc1 $v0, $f13
    v1 = 0x0024a2f0;  // gp-0x6e00                              // 0x006d4258: addiu $v1, $gp, -0x6e00
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d425c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d4260: move $a0, $s0
    v0 = v1 + a1;                                               // 0x006d4264: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x006d4268: lbu $a1, 0($v0)
    func_006d4870();  // 6d4870                                 // 0x006d426c: jal 0x6d4870
    a2 = 0;                                                     // 0x006d4270: move $a2, $zero
    goto label_0x6d42a8;                                        // 0x006d4274: b 0x6d42a8
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4278: lbu $a0, 0xa($s0)
label_0x6d427c:
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x006d427c: lbu $a1, 0xb37($s0)
    v0 = 0x4120 << 16;                                          // 0x006d4280: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d4284: mtc1 $v0, $f13
    v1 = 0x0024a2e8;  // gp-0x6e08                              // 0x006d4288: addiu $v1, $gp, -0x6e08
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d428c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d4290: move $a0, $s0
    v0 = v1 + a1;                                               // 0x006d4294: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x006d4298: lbu $a1, 0($v0)
    func_006d4870();  // 6d4870                                 // 0x006d429c: jal 0x6d4870
    a2 = 0;                                                     // 0x006d42a0: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d42a4: lbu $a0, 0xa($s0)
label_0x6d42a8:
    v1 = 0xff;                                                  // 0x006d42a8: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6d42c0;                          // 0x006d42ac: bne $a0, $v1, 0x6d42c0
    v1 = 1;                                                     // 0x006d42b0: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x006d42b4: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d42b8: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006d42bc: addiu $v1, $zero, 1
label_0x6d42c0:
    goto label_0x6d4308;                                        // 0x006d42c0: b 0x6d4308
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d42c4: sb $v1, 0xa($s0)
label_0x6d42c8:
    v0 = 0x3f80 << 16;                                          // 0x006d42c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d42cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d42d0: jal 0x55eb00
    /* nop */                                                   // 0x006d42d4: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d42d8: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d42dc: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d4308;                           // 0x006d42e0: beqz $v1, 0x6d4308
    /* nop */                                                   // 0x006d42e4: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006d42e8: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x20;                                             // 0x006d42ec: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6d4300;                           // 0x006d42f0: beqz $v0, 0x6d4300
    a0 = s0;                                                    // 0x006d42f4: move $a0, $s0
    v0 = 0x58;                                                  // 0x006d42f8: addiu $v0, $zero, 0x58
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d42fc: sb $v0, 0xc54($s0)
label_0x6d4300:
    func_006d4980();  // 6d4980                                 // 0x006d4300: jal 0x6d4980
    /* nop */                                                   // 0x006d4304: nop 
label_0x6d4308:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4308: ld $ra, 0x10($sp)
label_0x6d430c:
    s0 = *(vec128_t*)(sp);                                      // 0x006d430c: lq $s0, 0($sp)
    return;                                                     // 0x006d4310: jr $ra
    sp = sp + 0x20;                                             // 0x006d4314: addiu $sp, $sp, 0x20
}