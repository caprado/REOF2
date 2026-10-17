void func_0034a8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0034a8b0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0034a8b4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0034a8b8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0034a8bc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0034a8c0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0034a8c4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0034a8c8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034a8cc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034a8d0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034a8d4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034a8d8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0034a8dc: lw $v1, 0x34($a0)
    s7 = *(int32_t*)((v1) + 0x1460);                            // 0x0034a8e0: lw $s7, 0x1460($v1)
    if (s7 == 0) goto label_0x34ab00;                           // 0x0034a8e4: beqz $s7, 0x34ab00
    s1 = *(int32_t*)((v1) + 0x1464);                            // 0x0034a8e8: lw $s1, 0x1464($v1)
    if (s1 != 0) goto label_0x34a900;                           // 0x0034a8ec: bnez $s1, 0x34a900
    s6 = 0;                                                     // 0x0034a8f0: move $s6, $zero
    goto label_0x34ab04;                                        // 0x0034a8f4: b 0x34ab04
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0034a8f8: ld $ra, 0x90($sp)
    s6 = 0;                                                     // 0x0034a8fc: move $s6, $zero
label_0x34a900:
    v1 = s6 << 1;                                               // 0x0034a900: sll $v1, $s6, 1
label_0x34a904:
    v1 = v1 + s6;                                               // 0x0034a904: addu $v1, $v1, $s6
    v1 = v1 << 1;                                               // 0x0034a908: sll $v1, $v1, 1
    a0 = s7 + v1;                                               // 0x0034a90c: addu $a0, $s7, $v1
    v1 = *(uint16_t*)((a0) + 2);                                // 0x0034a910: lhu $v1, 2($a0)
    if (v1 == 0) goto label_0x34aaf0;                           // 0x0034a914: beqz $v1, 0x34aaf0
    fp = a0 + 2;                                                // 0x0034a918: addiu $fp, $a0, 2
    s2 = *(uint16_t*)((a0) + 4);                                // 0x0034a91c: lhu $s2, 4($a0)
    goto label_0x34aae0;                                        // 0x0034a920: b 0x34aae0
    s5 = 0;                                                     // 0x0034a924: move $s5, $zero
    s3 = 0;                                                     // 0x0034a928: move $s3, $zero
label_0x34a92c:
    s4 = 0;                                                     // 0x0034a92c: move $s4, $zero
label_0x34a930:
    s3 = s3 + 1;                                                // 0x0034a930: addiu $s3, $s3, 1
    v0 = 4;                                                     // 0x0034a934: addiu $v0, $zero, 4
    if (s3 != v0) goto label_0x34a948;                          // 0x0034a938: bne $s3, $v0, 0x34a948
    a1 = s2 + s4;                                               // 0x0034a93c: addu $a1, $s2, $s4
    s3 = 0;                                                     // 0x0034a940: move $s3, $zero
    a1 = s2 + s4;                                               // 0x0034a944: addu $a1, $s2, $s4
label_0x34a948:
    v1 = s2 + s3;                                               // 0x0034a948: addu $v1, $s2, $s3
    a0 = a1 << 1;                                               // 0x0034a94c: sll $a0, $a1, 1
    v0 = v1 << 1;                                               // 0x0034a950: sll $v0, $v1, 1
    a0 = a0 + a1;                                               // 0x0034a954: addu $a0, $a0, $a1
    v0 = v0 + v1;                                               // 0x0034a958: addu $v0, $v0, $v1
    v1 = a0 << 2;                                               // 0x0034a95c: sll $v1, $a0, 2
    a1 = 0x54 << 16;                                            // 0x0034a960: lui $a1, 0x54
    s0 = s1 + v1;                                               // 0x0034a964: addu $s0, $s1, $v1
    v0 = v0 << 2;                                               // 0x0034a968: sll $v0, $v0, 2
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0034a96c: lwc1 $f0, 0($s0)
    at = 0x54 << 16;                                            // 0x0034a970: lui $at, 0x54
    v1 = s1 + v0;                                               // 0x0034a974: addu $v1, $s1, $v0
    a0 = 0x54 << 16;                                            // 0x0034a978: lui $a0, 0x54
    a2 = 0x54 << 16;                                            // 0x0034a97c: lui $a2, 0x54
    v0 = 0x3f80 << 16;                                          // 0x0034a980: lui $v0, 0x3f80
    a0 = 0x00541cf0;  // a0 + 0x1cf0                            // 0x0034a984: addiu $a0, $a0, 0x1cf0
    a1 = 0x00541d00;  // a1 + 0x1d00                            // 0x0034a988: addiu $a1, $a1, 0x1d00
    a2 = 0x00541d10;  // a2 + 0x1d10                            // 0x0034a98c: addiu $a2, $a2, 0x1d10
    *(float*)((at) + 0x1e70) = FPU_F0;  // Store float          // 0x0034a990: swc1 $f0, 0x1e70($at)
    at = 0x54 << 16;                                            // 0x0034a994: lui $at, 0x54
    FPU_F2 = *(float*)((at) + 0x1e70);  // Load float           // 0x0034a998: lwc1 $f2, 0x1e70($at)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x0034a99c: lwc1 $f0, 4($s0)
    at = 0x54 << 16;                                            // 0x0034a9a0: lui $at, 0x54
    *(float*)((at) + 0x1e74) = FPU_F0;  // Store float          // 0x0034a9a4: swc1 $f0, 0x1e74($at)
    at = 0x54 << 16;                                            // 0x0034a9a8: lui $at, 0x54
    FPU_F1 = *(float*)((at) + 0x1e74);  // Load float           // 0x0034a9ac: lwc1 $f1, 0x1e74($at)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0034a9b0: lwc1 $f0, 8($s0)
    at = 0x54 << 16;                                            // 0x0034a9b4: lui $at, 0x54
    *(float*)((at) + 0x1e78) = FPU_F0;  // Store float          // 0x0034a9b8: swc1 $f0, 0x1e78($at)
    at = 0x54 << 16;                                            // 0x0034a9bc: lui $at, 0x54
    FPU_F0 = *(float*)((at) + 0x1e78);  // Load float           // 0x0034a9c0: lwc1 $f0, 0x1e78($at)
    FPU_F3 = *(float*)((s0) + 0x30);  // Load float             // 0x0034a9c4: lwc1 $f3, 0x30($s0)
    at = 0x54 << 16;                                            // 0x0034a9c8: lui $at, 0x54
    *(float*)((at) + 0x1e80) = FPU_F3;  // Store float          // 0x0034a9cc: swc1 $f3, 0x1e80($at)
    at = 0x54 << 16;                                            // 0x0034a9d0: lui $at, 0x54
    FPU_F5 = *(float*)((at) + 0x1e80);  // Load float           // 0x0034a9d4: lwc1 $f5, 0x1e80($at)
    FPU_F3 = *(float*)((s0) + 0x34);  // Load float             // 0x0034a9d8: lwc1 $f3, 0x34($s0)
    at = 0x54 << 16;                                            // 0x0034a9dc: lui $at, 0x54
    *(float*)((at) + 0x1e84) = FPU_F3;  // Store float          // 0x0034a9e0: swc1 $f3, 0x1e84($at)
    FPU_F4 = FPU_F5 - FPU_F2;                                   // 0x0034a9e4: sub.s $f4, $f5, $f2
    at = 0x54 << 16;                                            // 0x0034a9e8: lui $at, 0x54
    FPU_F7 = *(float*)((at) + 0x1e84);  // Load float           // 0x0034a9ec: lwc1 $f7, 0x1e84($at)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0034a9f0: lwc1 $f2, 0x38($s0)
    at = 0x54 << 16;                                            // 0x0034a9f4: lui $at, 0x54
    *(float*)((at) + 0x1e88) = FPU_F2;  // Store float          // 0x0034a9f8: swc1 $f2, 0x1e88($at)
    FPU_F3 = FPU_F7 - FPU_F1;                                   // 0x0034a9fc: sub.s $f3, $f7, $f1
    at = 0x54 << 16;                                            // 0x0034aa00: lui $at, 0x54
    FPU_F6 = *(float*)((at) + 0x1e88);  // Load float           // 0x0034aa04: lwc1 $f6, 0x1e88($at)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0034aa08: lwc1 $f1, 0($v1)
    at = 0x54 << 16;                                            // 0x0034aa0c: lui $at, 0x54
    *(float*)((at) + 0x1e90) = FPU_F1;  // Store float          // 0x0034aa10: swc1 $f1, 0x1e90($at)
    FPU_F2 = FPU_F6 - FPU_F0;                                   // 0x0034aa14: sub.s $f2, $f6, $f0
    at = 0x54 << 16;                                            // 0x0034aa18: lui $at, 0x54
    FPU_F0 = *(float*)((at) + 0x1e90);  // Load float           // 0x0034aa1c: lwc1 $f0, 0x1e90($at)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0034aa20: lwc1 $f1, 4($v1)
    at = 0x54 << 16;                                            // 0x0034aa24: lui $at, 0x54
    *(float*)((at) + 0x1e94) = FPU_F1;  // Store float          // 0x0034aa28: swc1 $f1, 0x1e94($at)
    FPU_F1 = FPU_F0 - FPU_F5;                                   // 0x0034aa2c: sub.s $f1, $f0, $f5
    at = 0x54 << 16;                                            // 0x0034aa30: lui $at, 0x54
    FPU_F0 = *(float*)((at) + 0x1e94);  // Load float           // 0x0034aa34: lwc1 $f0, 0x1e94($at)
    FPU_F5 = *(float*)((v1) + 8);  // Load float                // 0x0034aa38: lwc1 $f5, 8($v1)
    at = 0x54 << 16;                                            // 0x0034aa3c: lui $at, 0x54
    *(float*)((at) + 0x1e98) = FPU_F5;  // Store float          // 0x0034aa40: swc1 $f5, 0x1e98($at)
    at = 0x54 << 16;                                            // 0x0034aa44: lui $at, 0x54
    *(float*)((at) + 0x1d00) = FPU_F4;  // Store float          // 0x0034aa48: swc1 $f4, 0x1d00($at)
    at = 0x54 << 16;                                            // 0x0034aa4c: lui $at, 0x54
    *(float*)((at) + 0x1d04) = FPU_F3;  // Store float          // 0x0034aa50: swc1 $f3, 0x1d04($at)
    at = 0x54 << 16;                                            // 0x0034aa54: lui $at, 0x54
    *(float*)((at) + 0x1d08) = FPU_F2;  // Store float          // 0x0034aa58: swc1 $f2, 0x1d08($at)
    at = 0x54 << 16;                                            // 0x0034aa5c: lui $at, 0x54
    *(float*)((at) + 0x1d10) = FPU_F1;  // Store float          // 0x0034aa60: swc1 $f1, 0x1d10($at)
    FPU_F0 = FPU_F0 - FPU_F7;                                   // 0x0034aa64: sub.s $f0, $f0, $f7
    at = 0x54 << 16;                                            // 0x0034aa68: lui $at, 0x54
    *(float*)((at) + 0x1d14) = FPU_F0;  // Store float          // 0x0034aa6c: swc1 $f0, 0x1d14($at)
    at = 0x54 << 16;                                            // 0x0034aa70: lui $at, 0x54
    g_00541d0c = v0;  // Global at 0x00541d0c                   // 0x0034aa74: sw $v0, 0x1d0c($at)
    at = 0x54 << 16;                                            // 0x0034aa78: lui $at, 0x54
    g_00541d1c = v0;  // Global at 0x00541d1c                   // 0x0034aa7c: sw $v0, 0x1d1c($at)
    at = 0x54 << 16;                                            // 0x0034aa80: lui $at, 0x54
    FPU_F0 = *(float*)((at) + 0x1e98);  // Load float           // 0x0034aa84: lwc1 $f0, 0x1e98($at)
    FPU_F0 = FPU_F0 - FPU_F6;                                   // 0x0034aa88: sub.s $f0, $f0, $f6
    at = 0x54 << 16;                                            // 0x0034aa8c: lui $at, 0x54
    func_0017e878();  // 17e878                                 // 0x0034aa90: jal 0x17e878
    *(float*)((at) + 0x1d18) = FPU_F0;  // Store float          // 0x0034aa94: swc1 $f0, 0x1d18($at)
    a0 = 0x54 << 16;                                            // 0x0034aa98: lui $a0, 0x54
    a0 = 0x00541cf0;  // a0 + 0x1cf0                            // 0x0034aa9c: addiu $a0, $a0, 0x1cf0
    func_0017e958();  // 17e958                                 // 0x0034aaa0: jal 0x17e958
    a1 = a0;                                                    // 0x0034aaa4: move $a1, $a0
    at = 0x54 << 16;                                            // 0x0034aaa8: lui $at, 0x54
    s4 = s4 + 1;                                                // 0x0034aaac: addiu $s4, $s4, 1
    FPU_F0 = *(float*)((at) + 0x1cf0);  // Load float           // 0x0034aab0: lwc1 $f0, 0x1cf0($at)
    v1 = (s4 < 4) ? 1 : 0;                                      // 0x0034aab4: slti $v1, $s4, 4
    *(float*)((s0) + 0x60) = FPU_F0;  // Store float            // 0x0034aab8: swc1 $f0, 0x60($s0)
    at = 0x54 << 16;                                            // 0x0034aabc: lui $at, 0x54
    FPU_F0 = *(float*)((at) + 0x1cf4);  // Load float           // 0x0034aac0: lwc1 $f0, 0x1cf4($at)
    *(float*)((s0) + 0x64) = FPU_F0;  // Store float            // 0x0034aac4: swc1 $f0, 0x64($s0)
    at = 0x54 << 16;                                            // 0x0034aac8: lui $at, 0x54
    FPU_F0 = *(float*)((at) + 0x1cf8);  // Load float           // 0x0034aacc: lwc1 $f0, 0x1cf8($at)
    if (v1 != 0) goto label_0x34a930;                           // 0x0034aad0: bnez $v1, 0x34a930
    *(float*)((s0) + 0x68) = FPU_F0;  // Store float            // 0x0034aad4: swc1 $f0, 0x68($s0)
    s2 = s2 + 0xd;                                              // 0x0034aad8: addiu $s2, $s2, 0xd
    s5 = s5 + 1;                                                // 0x0034aadc: addiu $s5, $s5, 1
label_0x34aae0:
    v1 = *(uint16_t*)(fp);                                      // 0x0034aae0: lhu $v1, 0($fp)
    v1 = (s5 < v1) ? 1 : 0;                                     // 0x0034aae4: slt $v1, $s5, $v1
    if (v1 != 0) goto label_0x34a92c;                           // 0x0034aae8: bnez $v1, 0x34a92c
    s3 = 0;                                                     // 0x0034aaec: move $s3, $zero
label_0x34aaf0:
    s6 = s6 + 1;                                                // 0x0034aaf0: addiu $s6, $s6, 1
    v1 = (s6 < 0x13) ? 1 : 0;                                   // 0x0034aaf4: slti $v1, $s6, 0x13
    if (v1 != 0) goto label_0x34a904;                           // 0x0034aaf8: bnez $v1, 0x34a904
    v1 = s6 << 1;                                               // 0x0034aafc: sll $v1, $s6, 1
label_0x34ab00:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0034ab00: ld $ra, 0x90($sp)
label_0x34ab04:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0034ab04: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0034ab08: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0034ab0c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0034ab10: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0034ab14: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034ab18: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034ab1c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034ab20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034ab24: lq $s0, 0($sp)
    return;                                                     // 0x0034ab28: jr $ra
    sp = sp + 0xa0;                                             // 0x0034ab2c: addiu $sp, $sp, 0xa0
}