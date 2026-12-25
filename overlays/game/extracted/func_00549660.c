/** @category game/physics @status complete @author caprado */
void func_00549660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4c0;                                           // 0x00549660: addiu $sp, $sp, -0x4c0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00549664: sd $ra, 0x90($sp)
    v0 = sp + 0x4b0;                                            // 0x00549668: addiu $v0, $sp, 0x4b0
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0054966c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00549670: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00549674: sq $s6, 0x60($sp)
    s7 = t2;                                                    // 0x00549678: move $s7, $t2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054967c: sq $s5, 0x50($sp)
    s6 = t1;                                                    // 0x00549680: move $s6, $t1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00549684: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00549688: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054968c: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x00549690: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00549694: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x00549698: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054969c: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x005496a0: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x005496a4: sq $s0, 0($sp)
    a2 = sp + 0xa0;                                             // 0x005496a8: addiu $a2, $sp, 0xa0
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x005496ac: lwc1 $f2, 0($a1)
    s1 = 0;                                                     // 0x005496b0: move $s1, $zero
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005496b4: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005496b8: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005496bc: swc1 $f2, 0($v0)
    a1 = v0;                                                    // 0x005496c0: move $a1, $v0
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005496c4: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005496c8: swc1 $f0, 8($v0)
    func_005497b0();  // 5497b0                                 // 0x005496cc: jal 0x5497b0
    *(uint32_t*)(t2) = 0;                                       // 0x005496d0: sw $zero, 0($t2)
    fp = v0;                                                    // 0x005496d4: move $fp, $v0
    v1 = 0x75 << 16;                                            // 0x005496d8: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005496dc: sll $v0, $v0, 2
    v1 = 0x00755dc0;  // v1 + 0x5dc0                            // 0x005496e0: addiu $v1, $v1, 0x5dc0
    v0 = v0 + sp;                                               // 0x005496e4: addu $v0, $v0, $sp
    s0 = 0;                                                     // 0x005496e8: move $s0, $zero
    goto label_0x549760;                                        // 0x005496ec: b 0x549760
    *(uint32_t*)((v0) + 0xa0) = v1;                             // 0x005496f0: sw $v1, 0xa0($v0)
label_0x5496f4:
    a1 = s5;                                                    // 0x005496f4: move $a1, $s5
    v0 = v0 + sp;                                               // 0x005496f8: addu $v0, $v0, $sp
    a2 = sp + 0x4b0;                                            // 0x005496fc: addiu $a2, $sp, 0x4b0
    a0 = *(int32_t*)((v0) + 0xa0);                              // 0x00549700: lw $a0, 0xa0($v0)
    a3 = sp + 0x4a0;                                            // 0x00549704: addiu $a3, $sp, 0x4a0
    t0 = s3;                                                    // 0x00549708: move $t0, $s3
    t1 = s2;                                                    // 0x0054970c: move $t1, $s2
    t2 = s6;                                                    // 0x00549710: move $t2, $s6
    func_005491c0();  // 5491c0                                 // 0x00549714: jal 0x5491c0
    t3 = sp + 0x4bc;                                            // 0x00549718: addiu $t3, $sp, 0x4bc
    if (v0 == 0) goto label_0x54975c;                           // 0x0054971c: beqz $v0, 0x54975c
    a0 = sp + 0x4a0;                                            // 0x00549720: addiu $a0, $sp, 0x4a0
    v1 = sp + 0x4b0;                                            // 0x00549724: addiu $v1, $sp, 0x4b0
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x00549728: lwc1 $f2, 0($a0)
    s1 = 1;                                                     // 0x0054972c: addiu $s1, $zero, 1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x00549730: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00549734: lwc1 $f0, 8($a0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x00549738: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x0054973c: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x00549740: swc1 $f0, 8($s4)
    v0 = *(int64_t*)(a0);                                       // 0x00549744: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00549748: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x0054974c: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00549750: swc1 $f0, 8($v1)
    v0 = *(int32_t*)((sp) + 0x4bc);                             // 0x00549754: lw $v0, 0x4bc($sp)
    *(uint32_t*)(s7) = v0;                                      // 0x00549758: sw $v0, 0($s7)
label_0x54975c:
    s0 = s0 + 1;                                                // 0x0054975c: addiu $s0, $s0, 1
label_0x549760:
    v0 = fp + 1;                                                // 0x00549760: addiu $v0, $fp, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00549764: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5496f4;                           // 0x00549768: bnez $v0, 0x5496f4
    v0 = s0 << 2;                                               // 0x0054976c: sll $v0, $s0, 2
    v0 = s1;                                                    // 0x00549770: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00549774: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00549778: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0054977c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00549780: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00549784: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00549788: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054978c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00549790: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549794: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549798: lq $s0, 0($sp)
    return;                                                     // 0x0054979c: jr $ra
    sp = sp + 0x4c0;                                            // 0x005497a0: addiu $sp, $sp, 0x4c0
}