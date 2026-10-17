void func_00714230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00714230: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00714234: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 5);                                  // 0x00714238: lb $v1, 5($a0)
    if (v1 != 0) goto label_0x714300;                           // 0x0071423c: bnez $v1, 0x714300
    v1 = 1;                                                     // 0x00714240: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x00714244: lui $at, 0x31
    *(uint8_t*)((a0) + 5) = v1;                                 // 0x00714248: sb $v1, 5($a0)
    t2 = 0;                                                     // 0x0071424c: move $t2, $zero
    t1 = g_003137ba;  // Global at 0x003137ba                   // 0x00714250: lhu $t1, 0x37ba($at)
    v1 = 0x75 << 16;                                            // 0x00714254: lui $v1, 0x75
    goto label_0x7142e0;                                        // 0x00714258: b 0x7142e0
    v1 = 0x00750fb0;  // v1 + 0xfb0                             // 0x0071425c: addiu $v1, $v1, 0xfb0
label_0x714260:
    if (t1 != a2) goto label_0x7142d8;                          // 0x00714260: bne $t1, $a2, 0x7142d8
    /* nop */                                                   // 0x00714264: nop 
    a2 = *(int16_t*)((a3) + 4);                                 // 0x00714268: lh $a2, 4($a3)
    a3 = *(int32_t*)((a0) + 0x60);                              // 0x0071426c: lw $a3, 0x60($a0)
    if (a3 != a2) goto label_0x7142dc;                          // 0x00714270: bne $a3, $a2, 0x7142dc
    a2 = t2 + 1;                                                // 0x00714274: addiu $a2, $t2, 1
    v1 = 0x75 << 16;                                            // 0x00714278: lui $v1, 0x75
    v0 = 0x75 << 16;                                            // 0x0071427c: lui $v0, 0x75
    v1 = 0x00750fb8;  // v1 + 0xfb8                             // 0x00714280: addiu $v1, $v1, 0xfb8
    v0 = 0x00750fb6;  // v0 + 0xfb6                             // 0x00714284: addiu $v0, $v0, 0xfb6
    a0 = v1 + t0;                                               // 0x00714288: addu $a0, $v1, $t0
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0071428c: lwc1 $f2, 0($a0)
    v1 = v0 + t0;                                               // 0x00714290: addu $v1, $v0, $t0
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x00714294: lwc1 $f1, 4($a0)
    v0 = 0x75 << 16;                                            // 0x00714298: lui $v0, 0x75
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0071429c: lwc1 $f0, 8($a0)
    v0 = 0x00750fc4;  // v0 + 0xfc4                             // 0x007142a0: addiu $v0, $v0, 0xfc4
    v0 = v0 + t0;                                               // 0x007142a4: addu $v0, $v0, $t0
    *(float*)((a1) + 0xabc) = FPU_F2;  // Store float           // 0x007142a8: swc1 $f2, 0xabc($a1)
    a0 = a1;                                                    // 0x007142ac: move $a0, $a1
    *(float*)((a1) + 0xac0) = FPU_F1;  // Store float           // 0x007142b0: swc1 $f1, 0xac0($a1)
    *(float*)((a1) + 0xac4) = FPU_F0;  // Store float           // 0x007142b4: swc1 $f0, 0xac4($a1)
    v1 = *(int16_t*)(v1);                                       // 0x007142b8: lh $v1, 0($v1)
    *(uint32_t*)((a1) + 0xac8) = v1;                            // 0x007142bc: sw $v1, 0xac8($a1)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x007142c0: lwc1 $f0, 0($v0)
    *(float*)((a1) + 0xacc) = FPU_F0;  // Store float           // 0x007142c4: swc1 $f0, 0xacc($a1)
    func_00543dc0();  // 543dc0                                 // 0x007142c8: jal 0x543dc0
    a1 = 0x18;                                                  // 0x007142cc: addiu $a1, $zero, 0x18
    goto label_0x714304;                                        // 0x007142d0: b 0x714304
    ra = *(int64_t*)(sp);                                       // 0x007142d4: ld $ra, 0($sp)
label_0x7142d8:
    a2 = t2 + 1;                                                // 0x007142d8: addiu $a2, $t2, 1
label_0x7142dc:
    t2 = a2 & 0xffff;                                           // 0x007142dc: andi $t2, $a2, 0xffff
label_0x7142e0:
    a3 = t2 & 0xffff;                                           // 0x007142e0: andi $a3, $t2, 0xffff
    a2 = a3 << 1;                                               // 0x007142e4: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x007142e8: addu $a2, $a2, $a3
    t0 = a2 << 3;                                               // 0x007142ec: sll $t0, $a2, 3
    a3 = v1 + t0;                                               // 0x007142f0: addu $a3, $v1, $t0
    a2 = *(int32_t*)(a3);                                       // 0x007142f4: lw $a2, 0($a3)
    if (a2 >= 0) goto label_0x714260;                           // 0x007142f8: bgez $a2, 0x714260
    /* nop */                                                   // 0x007142fc: nop 
label_0x714300:
    ra = *(int64_t*)(sp);                                       // 0x00714300: ld $ra, 0($sp)
label_0x714304:
    return;                                                     // 0x00714304: jr $ra
    sp = sp + 0x10;                                             // 0x00714308: addiu $sp, $sp, 0x10
}