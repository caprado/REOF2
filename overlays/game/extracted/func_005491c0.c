/** @category game/physics @status complete @author caprado */
void func_005491c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x005491c0: addiu $sp, $sp, -0xd0
    v0 = 0xff;                                                  // 0x005491c4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005491c8: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005491cc: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005491d0: sq $s7, 0x80($sp)
    fp = a2;                                                    // 0x005491d4: move $fp, $a2
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005491d8: sq $s6, 0x70($sp)
    s7 = a0;                                                    // 0x005491dc: move $s7, $a0
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005491e0: sq $s5, 0x60($sp)
    s6 = t3;                                                    // 0x005491e4: move $s6, $t3
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005491e8: sq $s4, 0x50($sp)
    s5 = a1;                                                    // 0x005491ec: move $s5, $a1
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005491f0: sq $s3, 0x40($sp)
    s4 = a3;                                                    // 0x005491f4: move $s4, $a3
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005491f8: sq $s2, 0x30($sp)
    s3 = t0;                                                    // 0x005491fc: move $s3, $t0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00549200: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x00549204: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00549208: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x0054920c: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00549210: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0xbc) = t1;                             // 0x00549214: sw $t1, 0xbc($sp)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00549218: mtc1 $zero, $f20
    *(uint32_t*)((sp) + 0xb8) = t2;                             // 0x0054921c: sw $t2, 0xb8($sp)
    goto label_0x549328;                                        // 0x00549220: b 0x549328
    *(uint32_t*)(t3) = v0;                                      // 0x00549224: sw $v0, 0($t3)
label_0x549228:
    a1 = *(int32_t*)((sp) + 0xbc);                              // 0x00549228: lw $a1, 0xbc($sp)
    a0 = s0;                                                    // 0x0054922c: move $a0, $s0
    a2 = *(int32_t*)((sp) + 0xb8);                              // 0x00549230: lw $a2, 0xb8($sp)
    func_005f3070();  // 5f3070                                 // 0x00549234: jal 0x5f3070
    a3 = 0;                                                     // 0x00549238: move $a3, $zero
    if (v0 == 0) goto label_0x549324;                           // 0x0054923c: beqz $v0, 0x549324
    a0 = s0;                                                    // 0x00549240: move $a0, $s0
    a1 = s5;                                                    // 0x00549244: move $a1, $s5
    a2 = fp;                                                    // 0x00549248: move $a2, $fp
    a3 = sp + 0xc0;                                             // 0x0054924c: addiu $a3, $sp, 0xc0
    t0 = sp + 0xcf;                                             // 0x00549250: addiu $t0, $sp, 0xcf
    func_00549380();  // 549380                                 // 0x00549254: jal 0x549380
    *(uint8_t*)((sp) + 0xcf) = 0;                               // 0x00549258: sb $zero, 0xcf($sp)
    if (v0 == 0) goto label_0x549324;                           // 0x0054925c: beqz $v0, 0x549324
    /* nop */                                                   // 0x00549260: nop 
    if (s1 == 0) goto label_0x5492cc;                           // 0x00549264: beqz $s1, 0x5492cc
    a0 = s5;                                                    // 0x00549268: move $a0, $s5
    func_00191ac0();  // 191ac0                                 // 0x0054926c: jal 0x191ac0
    a1 = sp + 0xc0;                                             // 0x00549270: addiu $a1, $sp, 0xc0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00549274: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x549320;                          // 0x00549278: bc1t 0x549320
    /* nop */                                                   // 0x0054927c: nop 
    FPU_F20 = FPU_F0;                                           // 0x00549280: mov.s $f20, $f0
    v0 = sp + 0xc4;                                             // 0x00549284: addiu $v0, $sp, 0xc4
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x00549288: lwc1 $f0, 0x28($s0)
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0054928c: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x00549290: lwc1 $f0, 0x2c($s0)
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x00549294: swc1 $f0, 4($s3)
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x00549298: lwc1 $f0, 0x30($s0)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x0054929c: swc1 $f0, 8($s3)
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x005492a0: lwc1 $f0, 0xc0($sp)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x005492a4: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005492a8: lwc1 $f0, 0($v0)
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x005492ac: swc1 $f0, 4($s4)
    v0 = sp + 0xc8;                                             // 0x005492b0: addiu $v0, $sp, 0xc8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005492b4: lwc1 $f0, 0($v0)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x005492b8: swc1 $f0, 8($s4)
    func_005f31f0();  // 5f31f0                                 // 0x005492bc: jal 0x5f31f0
    a0 = *(int32_t*)(s0);                                       // 0x005492c0: lw $a0, 0($s0)
    goto label_0x549320;                                        // 0x005492c4: b 0x549320
    *(uint32_t*)(s6) = v0;                                      // 0x005492c8: sw $v0, 0($s6)
label_0x5492cc:
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x005492cc: lwc1 $f0, 0x28($s0)
    v0 = sp + 0xc4;                                             // 0x005492d0: addiu $v0, $sp, 0xc4
    a0 = s5;                                                    // 0x005492d4: move $a0, $s5
    a1 = s4;                                                    // 0x005492d8: move $a1, $s4
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005492dc: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x005492e0: lwc1 $f0, 0x2c($s0)
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x005492e4: swc1 $f0, 4($s3)
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x005492e8: lwc1 $f0, 0x30($s0)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x005492ec: swc1 $f0, 8($s3)
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x005492f0: lwc1 $f0, 0xc0($sp)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x005492f4: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005492f8: lwc1 $f0, 0($v0)
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x005492fc: swc1 $f0, 4($s4)
    v0 = sp + 0xc8;                                             // 0x00549300: addiu $v0, $sp, 0xc8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00549304: lwc1 $f0, 0($v0)
    func_00191ac0();  // 191ac0                                 // 0x00549308: jal 0x191ac0
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x0054930c: swc1 $f0, 8($s4)
    a0 = *(int32_t*)(s0);                                       // 0x00549310: lw $a0, 0($s0)
    func_005f31f0();  // 5f31f0                                 // 0x00549314: jal 0x5f31f0
    FPU_F20 = FPU_F0;                                           // 0x00549318: mov.s $f20, $f0
    *(uint32_t*)(s6) = v0;                                      // 0x0054931c: sw $v0, 0($s6)
label_0x549320:
    s1 = s1 + 1;                                                // 0x00549320: addiu $s1, $s1, 1
label_0x549324:
    s2 = s2 + 1;                                                // 0x00549324: addiu $s2, $s2, 1
label_0x549328:
    v1 = s2 << 2;                                               // 0x00549328: sll $v1, $s2, 2
    v0 = -1;                                                    // 0x0054932c: addiu $v0, $zero, -1
    v1 = s7 + v1;                                               // 0x00549330: addu $v1, $s7, $v1
    s0 = *(int32_t*)(v1);                                       // 0x00549334: lw $s0, 0($v1)
    if (s0 != v0) goto label_0x549228;                          // 0x00549338: bne $s0, $v0, 0x549228
    v0 = s1;                                                    // 0x0054933c: move $v0, $s1
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00549340: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00549344: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00549348: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0054934c: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00549350: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00549354: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00549358: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054935c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00549360: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00549364: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00549368: lq $s0, 0x10($sp)
    return;                                                     // 0x0054936c: jr $ra
    sp = sp + 0xd0;                                             // 0x00549370: addiu $sp, $sp, 0xd0
}