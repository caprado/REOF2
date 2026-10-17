void func_00613180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00613180: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00613184: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00613188: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0061318c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00613190: move $s1, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00613194: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00613198: swc1 $f20, 0($sp)
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0061319c: lw $s0, -0x6144($gp)
    FPU_F21 = FPU_F13;                                          // 0x006131a0: mov.s $f21, $f13
    goto label_0x613308;                                        // 0x006131a4: b 0x613308
    *(uint16_t*)((a0) + 0xc28) = 0;                             // 0x006131a8: sh $zero, 0xc28($a0)
label_0x6131ac:
    v1 = *(int8_t*)(s0);                                        // 0x006131ac: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x613304;                           // 0x006131b0: beqz $v1, 0x613304
    /* nop */                                                   // 0x006131b4: nop 
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006131b8: lh $v1, 0x540($s0)
    if (v1 <= 0) goto label_0x613304;                           // 0x006131bc: blez $v1, 0x613304
    /* nop */                                                   // 0x006131c0: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x006131c4: lb $a0, 1($s0)
    v1 = 1;                                                     // 0x006131c8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x613304;                          // 0x006131cc: bne $a0, $v1, 0x613304
    /* nop */                                                   // 0x006131d0: nop 
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006131d4: lbu $a0, 3($s0)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x006131d8: lbu $v1, 3($s1)
    if (v1 == a0) goto label_0x613304;                          // 0x006131dc: beq $v1, $a0, 0x613304
    v1 = 0x16;                                                  // 0x006131e0: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x6131f8;                          // 0x006131e4: beq $a0, $v1, 0x6131f8
    /* nop */                                                   // 0x006131e8: nop 
    v1 = 0x29;                                                  // 0x006131ec: addiu $v1, $zero, 0x29
    if (a0 != v1) goto label_0x613304;                          // 0x006131f0: bne $a0, $v1, 0x613304
    /* nop */                                                   // 0x006131f4: nop 
label_0x6131f8:
    v1 = *(uint8_t*)((s0) + 0xc4a);                             // 0x006131f8: lbu $v1, 0xc4a($s0)
    if (v1 != 0) goto label_0x61320c;                           // 0x006131fc: bnez $v1, 0x61320c
    /* nop */                                                   // 0x00613200: nop 
    goto label_0x613308;                                        // 0x00613204: b 0x613308
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00613208: lw $s0, 0x1c($s0)
label_0x61320c:
    v0 = 4 << 16;                                               // 0x0061320c: lui $v0, 4
    a0 = s1 + 0x38;                                             // 0x00613210: addiu $a0, $s1, 0x38
    a1 = s0 + 0x38;                                             // 0x00613214: addiu $a1, $s0, 0x38
    a3 = 0;                                                     // 0x00613218: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x0061321c: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00613220: jal 0x549a00
    t0 = sp + 0x4c;                                             // 0x00613224: addiu $t0, $sp, 0x4c
    v1 = 1;                                                     // 0x00613228: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x61323c;                          // 0x0061322c: bne $v0, $v1, 0x61323c
    /* nop */                                                   // 0x00613230: nop 
    goto label_0x613308;                                        // 0x00613234: b 0x613308
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00613238: lw $s0, 0x1c($s0)
label_0x61323c:
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0061323c: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00613240: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00613244: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5fb0) = FPU_F0;  // Store float         // 0x00613248: swc1 $f0, -0x5fb0($gp)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0061324c: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00613250: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5fb0);  // Load float          // 0x00613254: lwc1 $f2, -0x5fb0($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00613258: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0061325c: mula.s $f2, $f2
    *(float*)((gp) + -0x5fb8) = FPU_F0;  // Store float         // 0x00613260: swc1 $f0, -0x5fb8($gp)
    func_003449c0();  // 3449c0                                 // 0x00613264: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00613268: madd.s $f12, $f0, $f0
    a0 = *(uint8_t*)((s1) + 0xbc7);                             // 0x0061326c: lbu $a0, 0xbc7($s1)
    v1 = 0x73 << 16;                                            // 0x00613270: lui $v1, 0x73
    v1 = 0x00737450;  // v1 + 0x7450                            // 0x00613274: addiu $v1, $v1, 0x7450
    FPU_F20 = FPU_F0;                                           // 0x00613278: mov.s $f20, $f0
    a0 = a0 << 2;                                               // 0x0061327c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00613280: addu $v1, $v1, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00613284: lwc1 $f0, 0($v1)
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00613288: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x61329c;                          // 0x0061328c: bc1t 0x61329c
    /* nop */                                                   // 0x00613290: nop 
    goto label_0x613308;                                        // 0x00613294: b 0x613308
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00613298: lw $s0, 0x1c($s0)
label_0x61329c:
    v1 = *(uint8_t*)((s1) + 0xbc8);                             // 0x0061329c: lbu $v1, 0xbc8($s1)
    v0 = 0x73 << 16;                                            // 0x006132a0: lui $v0, 0x73
    v0 = 0x00737410;  // v0 + 0x7410                            // 0x006132a4: addiu $v0, $v0, 0x7410
    a0 = s1;                                                    // 0x006132a8: move $a0, $s1
    v1 = v1 << 2;                                               // 0x006132ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006132b0: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x006132b4: lw $a2, 0($v0)
    func_00613cf0();  // 613cf0                                 // 0x006132b8: jal 0x613cf0
    a1 = s0 + 0x38;                                             // 0x006132bc: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x6132e0;                           // 0x006132c0: beqz $v0, 0x6132e0
    a0 = 0x1fff;                                                // 0x006132c4: addiu $a0, $zero, 0x1fff
    v1 = 2;                                                     // 0x006132c8: addiu $v1, $zero, 2
    *(uint16_t*)((s1) + 0xc28) = a0;                            // 0x006132cc: sh $a0, 0xc28($s1)
    *(uint8_t*)((s1) + 0xc42) = v1;                             // 0x006132d0: sb $v1, 0xc42($s1)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006132d4: lbu $v1, 0xbb0($s0)
    goto label_0x613310;                                        // 0x006132d8: b 0x613310
    *(uint8_t*)((s1) + 0xc43) = v1;                             // 0x006132dc: sb $v1, 0xc43($s1)
label_0x6132e0:
    FPU_cond = (FPU_F20 < FPU_F21);                             // 0x006132e0: c.lt.s $f20, $f21
    if (!FPU_cond) goto label_0x613304;                         // 0x006132e4: bc1f 0x613304
    a0 = 0x1fff;                                                // 0x006132e8: addiu $a0, $zero, 0x1fff
    v1 = 2;                                                     // 0x006132ec: addiu $v1, $zero, 2
    *(uint16_t*)((s1) + 0xc28) = a0;                            // 0x006132f0: sh $a0, 0xc28($s1)
    *(uint8_t*)((s1) + 0xc42) = v1;                             // 0x006132f4: sb $v1, 0xc42($s1)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006132f8: lbu $v1, 0xbb0($s0)
    goto label_0x613310;                                        // 0x006132fc: b 0x613310
    *(uint8_t*)((s1) + 0xc43) = v1;                             // 0x00613300: sb $v1, 0xc43($s1)
label_0x613304:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00613304: lw $s0, 0x1c($s0)
label_0x613308:
    if (s0 != 0) goto label_0x6131ac;                           // 0x00613308: bnez $s0, 0x6131ac
    /* nop */                                                   // 0x0061330c: nop 
label_0x613310:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00613310: ld $ra, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00613314: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00613318: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0061331c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00613320: lq $s0, 0x10($sp)
    return;                                                     // 0x00613324: jr $ra
    sp = sp + 0x50;                                             // 0x00613328: addiu $sp, $sp, 0x50
}