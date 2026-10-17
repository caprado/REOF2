void func_005f54d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005f54d0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005f54d4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005f54d8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005f54dc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005f54e0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005f54e4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005f54e8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f54ec: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005f54f0: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005f54f4: sq $s0, 0($sp)
    t1 = g_0024b110;  // Global at 0x0024b110 (gp-0x5fe0)       // 0x005f54f8: lw $t1, -0x5fe0($gp)
    v0 = (t1 < 0x2f) ? 1 : 0;                                   // 0x005f54fc: slti $v0, $t1, 0x2f
    if (v0 != 0) goto label_0x5f5510;                           // 0x005f5500: bnez $v0, 0x5f5510
    s1 = a3;                                                    // 0x005f5504: move $s1, $a3
    goto label_0x5f5668;                                        // 0x005f5508: b 0x5f5668
    v0 = 0;                                                     // 0x005f550c: move $v0, $zero
label_0x5f5510:
    v0 = t1 << 3;                                               // 0x005f5510: sll $v0, $t1, 3
    v1 = 0x75 << 16;                                            // 0x005f5514: lui $v1, 0x75
    a3 = v0 - t1;                                               // 0x005f5518: subu $a3, $v0, $t1
    v1 = 0x00755e80;  // v1 + 0x5e80                            // 0x005f551c: addiu $v1, $v1, 0x5e80
    v0 = t1 << 2;                                               // 0x005f5520: sll $v0, $t1, 2
    a3 = a3 << 3;                                               // 0x005f5524: sll $a3, $a3, 3
    t1 = 0x75 << 16;                                            // 0x005f5528: lui $t1, 0x75
    s0 = v1 + a3;                                               // 0x005f552c: addu $s0, $v1, $a3
    t1 = 0x00755dc0;  // t1 + 0x5dc0                            // 0x005f5530: addiu $t1, $t1, 0x5dc0
    v1 = -1;                                                    // 0x005f5534: addiu $v1, $zero, -1
    v0 = t1 + v0;                                               // 0x005f5538: addu $v0, $t1, $v0
    a3 = sp + 0x60;                                             // 0x005f553c: addiu $a3, $sp, 0x60
    *(uint32_t*)(v0) = s0;                                      // 0x005f5540: sw $s0, 0($v0)
    v0 = g_0024b110;  // Global at 0x0024b110 (gp-0x5fe0)       // 0x005f5544: lw $v0, -0x5fe0($gp)
    v0 = v0 + 1;                                                // 0x005f5548: addiu $v0, $v0, 1
    g_0024b110 = v0;  // Global at 0x0024b110 (gp-0x5fe0)       // 0x005f554c: sw $v0, -0x5fe0($gp)
    v0 = g_0024b110;  // Global at 0x0024b110 (gp-0x5fe0)       // 0x005f5550: lw $v0, -0x5fe0($gp)
    v0 = v0 << 2;                                               // 0x005f5554: sll $v0, $v0, 2
    v0 = t1 + v0;                                               // 0x005f5558: addu $v0, $t1, $v0
    *(uint32_t*)(v0) = v1;                                      // 0x005f555c: sw $v1, 0($v0)
    func_00343630();  // 343630                                 // 0x005f5560: jal 0x343630
    *(uint32_t*)(s0) = t0;                                      // 0x005f5564: sw $t0, 0($s0)
    a0 = sp + 0x60;                                             // 0x005f5568: addiu $a0, $sp, 0x60
    func_00191ba0();  // 191ba0                                 // 0x005f556c: jal 0x191ba0
    a1 = s1;                                                    // 0x005f5570: move $a1, $s1
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f5574: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f5578: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f557c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f55d4;                          // 0x005f5580: bc1t 0x5f55d4
    /* nop */                                                   // 0x005f5584: nop 
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005f5588: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f558c: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005f5590: lwc1 $f0, 8($s4)
    *(float*)((s0) + 4) = FPU_F2;  // Store float               // 0x005f5594: swc1 $f2, 4($s0)
    *(float*)((s0) + 8) = FPU_F1;  // Store float               // 0x005f5598: swc1 $f1, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x005f559c: swc1 $f0, 0xc($s0)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x005f55a0: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x005f55a4: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x005f55a8: lwc1 $f0, 8($s3)
    *(float*)((s0) + 0x10) = FPU_F2;  // Store float            // 0x005f55ac: swc1 $f2, 0x10($s0)
    *(float*)((s0) + 0x14) = FPU_F1;  // Store float            // 0x005f55b0: swc1 $f1, 0x14($s0)
    *(float*)((s0) + 0x18) = FPU_F0;  // Store float            // 0x005f55b4: swc1 $f0, 0x18($s0)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005f55b8: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005f55bc: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005f55c0: lwc1 $f0, 8($s2)
    *(float*)((s0) + 0x1c) = FPU_F2;  // Store float            // 0x005f55c4: swc1 $f2, 0x1c($s0)
    *(float*)((s0) + 0x20) = FPU_F1;  // Store float            // 0x005f55c8: swc1 $f1, 0x20($s0)
    goto label_0x5f561c;                                        // 0x005f55cc: b 0x5f561c
    *(float*)((s0) + 0x24) = FPU_F0;  // Store float            // 0x005f55d0: swc1 $f0, 0x24($s0)
label_0x5f55d4:
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005f55d4: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f55d8: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005f55dc: lwc1 $f0, 8($s4)
    *(float*)((s0) + 4) = FPU_F2;  // Store float               // 0x005f55e0: swc1 $f2, 4($s0)
    *(float*)((s0) + 8) = FPU_F1;  // Store float               // 0x005f55e4: swc1 $f1, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x005f55e8: swc1 $f0, 0xc($s0)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005f55ec: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005f55f0: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005f55f4: lwc1 $f0, 8($s2)
    *(float*)((s0) + 0x10) = FPU_F2;  // Store float            // 0x005f55f8: swc1 $f2, 0x10($s0)
    *(float*)((s0) + 0x14) = FPU_F1;  // Store float            // 0x005f55fc: swc1 $f1, 0x14($s0)
    *(float*)((s0) + 0x18) = FPU_F0;  // Store float            // 0x005f5600: swc1 $f0, 0x18($s0)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x005f5604: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x005f5608: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x005f560c: lwc1 $f0, 8($s3)
    *(float*)((s0) + 0x1c) = FPU_F2;  // Store float            // 0x005f5610: swc1 $f2, 0x1c($s0)
    *(float*)((s0) + 0x20) = FPU_F1;  // Store float            // 0x005f5614: swc1 $f1, 0x20($s0)
    *(float*)((s0) + 0x24) = FPU_F0;  // Store float            // 0x005f5618: swc1 $f0, 0x24($s0)
label_0x5f561c:
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x005f561c: lwc1 $f2, 0($s1)
    v0 = 1;                                                     // 0x005f5620: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x005f5624: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005f5628: lwc1 $f0, 8($s1)
    *(float*)((s0) + 0x28) = FPU_F2;  // Store float            // 0x005f562c: swc1 $f2, 0x28($s0)
    *(float*)((s0) + 0x2c) = FPU_F1;  // Store float            // 0x005f5630: swc1 $f1, 0x2c($s0)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x005f5634: swc1 $f0, 0x30($s0)
    FPU_F5 = *(float*)((s0) + 4);  // Load float                // 0x005f5638: lwc1 $f5, 4($s0)
    FPU_F4 = *(float*)(s1);  // Load float                      // 0x005f563c: lwc1 $f4, 0($s1)
    FPU_F3 = *(float*)((s0) + 8);  // Load float                // 0x005f5640: lwc1 $f3, 8($s0)
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x005f5644: lwc1 $f2, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005f5648: lwc1 $f0, 8($s1)
    FPU_F1 = *(float*)((s0) + 0xc);  // Load float              // 0x005f564c: lwc1 $f1, 0xc($s0)
    FPU_F4 = FPU_F5 * FPU_F4;                                   // 0x005f5650: mul.s $f4, $f5, $f4
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x005f5654: mul.s $f2, $f3, $f2
    FPU_ACC = FPU_F4 + FPU_F2;                                  // 0x005f5658: adda.s $f4, $f2
    FPU_F0 = FPU_ACC + FPU_F1 * FPU_F0;                         // 0x005f565c: madd.s $f0, $f1, $f0
    FPU_F0 = -FPU_F0;                                           // 0x005f5660: neg.s $f0, $f0
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x005f5664: swc1 $f0, 0x34($s0)
label_0x5f5668:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005f5668: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005f566c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005f5670: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005f5674: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f5678: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f567c: lq $s0, 0($sp)
    return;                                                     // 0x005f5680: jr $ra
    sp = sp + 0x70;                                             // 0x005f5684: addiu $sp, $sp, 0x70
}