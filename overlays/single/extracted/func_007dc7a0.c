void func_007dc7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x310;                                           // 0x007dc7a0: addiu $sp, $sp, -0x310
    a2 = 0x80 << 16;                                            // 0x007dc7a4: lui $a2, 0x80
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007dc7a8: sd $ra, 0x50($sp)
    a2 = 0x0080585c;  // a2 + 0x585c                            // 0x007dc7ac: addiu $a2, $a2, 0x585c
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x007dc7b0: sq $s2, 0x40($sp)
    v1 = -1;                                                    // 0x007dc7b4: addiu $v1, $zero, -1
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x007dc7b8: sq $s1, 0x30($sp)
    s2 = a0;                                                    // 0x007dc7bc: move $s2, $a0
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007dc7c0: sq $s0, 0x20($sp)
    t0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007dc7c4: lhu $t0, 0x1e2($a0)
    a0 = *(int8_t*)((a0) + 0x1028);                             // 0x007dc7c8: lb $a0, 0x1028($a0)
    a1 = t0 << 2;                                               // 0x007dc7cc: sll $a1, $t0, 2
    a3 = a1 + t0;                                               // 0x007dc7d0: addu $a3, $a1, $t0
    a1 = a0 << 6;                                               // 0x007dc7d4: sll $a1, $a0, 6
    a0 = a3 << 3;                                               // 0x007dc7d8: sll $a0, $a3, 3
    a0 = a0 + t0;                                               // 0x007dc7dc: addu $a0, $a0, $t0
    a0 = a0 << 2;                                               // 0x007dc7e0: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x007dc7e4: addu $a0, $a2, $a0
    a0 = *(int32_t*)(a0);                                       // 0x007dc7e8: lw $a0, 0($a0)
    a1 = a0 + a1;                                               // 0x007dc7ec: addu $a1, $a0, $a1
    a0 = *(int32_t*)((a1) + 0x10);                              // 0x007dc7f0: lw $a0, 0x10($a1)
    if (a0 != v1) goto label_0x7dc850;                          // 0x007dc7f4: bne $a0, $v1, 0x7dc850
    /* nop */                                                   // 0x007dc7f8: nop 
    a0 = *(int32_t*)((a1) + 0x3c);                              // 0x007dc7fc: lw $a0, 0x3c($a1)
    v1 = 0x81;                                                  // 0x007dc800: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x7dc854;                          // 0x007dc804: beq $a0, $v1, 0x7dc854
    s0 = 0;                                                     // 0x007dc808: move $s0, $zero
    v1 = 4;                                                     // 0x007dc80c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x7dc850;                          // 0x007dc810: beq $a0, $v1, 0x7dc850
    /* nop */                                                   // 0x007dc814: nop 
    v1 = 3;                                                     // 0x007dc818: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x7dc850;                          // 0x007dc81c: beq $a0, $v1, 0x7dc850
    /* nop */                                                   // 0x007dc820: nop 
    v1 = 0x80;                                                  // 0x007dc824: addiu $v1, $zero, 0x80
    if (a0 == v1) goto label_0x7dca00;                          // 0x007dc828: beq $a0, $v1, 0x7dca00
    /* nop */                                                   // 0x007dc82c: nop 
    v1 = 2;                                                     // 0x007dc830: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7dca00;                          // 0x007dc834: beq $a0, $v1, 0x7dca00
    /* nop */                                                   // 0x007dc838: nop 
    v1 = 1;                                                     // 0x007dc83c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7dca00;                          // 0x007dc840: beq $a0, $v1, 0x7dca00
    /* nop */                                                   // 0x007dc844: nop 
    if (a0 == 0) goto label_0x7dca00;                           // 0x007dc848: beqz $a0, 0x7dca00
    /* nop */                                                   // 0x007dc84c: nop 
label_0x7dc850:
    s0 = 0;                                                     // 0x007dc850: move $s0, $zero
label_0x7dc854:
    goto label_0x7dc8f0;                                        // 0x007dc854: b 0x7dc8f0
    s1 = 0;                                                     // 0x007dc858: move $s1, $zero
label_0x7dc85c:
    a2 = *(int8_t*)((s2) + 0x1028);                             // 0x007dc85c: lb $a2, 0x1028($s2)
    if (s1 == a2) goto label_0x7dc8ec;                          // 0x007dc860: beq $s1, $a2, 0x7dc8ec
    /* nop */                                                   // 0x007dc864: nop 
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x007dc868: lw $a0, 0xc($a0)
    a1 = s1 << 6;                                               // 0x007dc86c: sll $a1, $s1, 6
    v1 = -1;                                                    // 0x007dc870: addiu $v1, $zero, -1
    a0 = a0 + a1;                                               // 0x007dc874: addu $a0, $a0, $a1
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x007dc878: lw $a0, 0x10($a0)
    if (a0 != v1) goto label_0x7dc8ec;                          // 0x007dc87c: bne $a0, $v1, 0x7dc8ec
    /* nop */                                                   // 0x007dc880: nop 
    v0 = sp + 0x308;                                            // 0x007dc884: addiu $v0, $sp, 0x308
    a1 = a3 & 0xffff;                                           // 0x007dc888: andi $a1, $a3, 0xffff
    *(uint64_t*)(sp) = v0;                                      // 0x007dc88c: sd $v0, 0($sp)
    a0 = s2;                                                    // 0x007dc890: move $a0, $s2
    v0 = sp + 0x30c;                                            // 0x007dc894: addiu $v0, $sp, 0x30c
    a3 = s1;                                                    // 0x007dc898: move $a3, $s1
    *(uint64_t*)((sp) + 8) = v0;                                // 0x007dc89c: sd $v0, 8($sp)
    t0 = sp + 0x30f;                                            // 0x007dc8a0: addiu $t0, $sp, 0x30f
    v0 = 1;                                                     // 0x007dc8a4: addiu $v0, $zero, 1
    t1 = sp + 0x30e;                                            // 0x007dc8a8: addiu $t1, $sp, 0x30e
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x007dc8ac: sd $v0, 0x10($sp)
    t2 = sp + 0x2f8;                                            // 0x007dc8b0: addiu $t2, $sp, 0x2f8
    func_007d7d50();  // 7d7d50                                 // 0x007dc8b4: jal 0x7d7d50
    t3 = sp + 0x2e8;                                            // 0x007dc8b8: addiu $t3, $sp, 0x2e8
    a0 = (int64_t)v0 << 0x38;                                   // 0x007dc8bc: dsll32 $a0, $v0, 0x18
    v1 = -1;                                                    // 0x007dc8c0: addiu $v1, $zero, -1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007dc8c4: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x7dc8ec;                          // 0x007dc8c8: beq $a0, $v1, 0x7dc8ec
    /* nop */                                                   // 0x007dc8cc: nop 
    a0 = s0 + sp;                                               // 0x007dc8d0: addu $a0, $s0, $sp
    v1 = s0 << 2;                                               // 0x007dc8d4: sll $v1, $s0, 2
    *(uint8_t*)((a0) + 0x260) = s1;                             // 0x007dc8d8: sb $s1, 0x260($a0)
    v1 = v1 + sp;                                               // 0x007dc8dc: addu $v1, $v1, $sp
    FPU_F0 = *(float*)((sp) + 0x308);  // Load float            // 0x007dc8e0: lwc1 $f0, 0x308($sp)
    s0 = s0 + 1;                                                // 0x007dc8e4: addiu $s0, $s0, 1
    *(float*)((v1) + 0x60) = FPU_F0;  // Store float            // 0x007dc8e8: swc1 $f0, 0x60($v1)
label_0x7dc8ec:
    s1 = s1 + 1;                                                // 0x007dc8ec: addiu $s1, $s1, 1
label_0x7dc8f0:
    a3 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007dc8f0: lhu $a3, 0x1e2($s2)
    v1 = 0x80 << 16;                                            // 0x007dc8f4: lui $v1, 0x80
    v1 = 0x00805850;  // v1 + 0x5850                            // 0x007dc8f8: addiu $v1, $v1, 0x5850
    a0 = a3 << 2;                                               // 0x007dc8fc: sll $a0, $a3, 2
    a0 = a0 + a3;                                               // 0x007dc900: addu $a0, $a0, $a3
    a0 = a0 << 3;                                               // 0x007dc904: sll $a0, $a0, 3
    a0 = a0 + a3;                                               // 0x007dc908: addu $a0, $a0, $a3
    a0 = a0 << 2;                                               // 0x007dc90c: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x007dc910: addu $a0, $v1, $a0
    v1 = *(int32_t*)((a0) + 8);                                 // 0x007dc914: lw $v1, 8($a0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x007dc918: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x7dc85c;                           // 0x007dc91c: bnez $v1, 0x7dc85c
    /* nop */                                                   // 0x007dc920: nop 
    if (s0 == 0) goto label_0x7dca00;                           // 0x007dc924: beqz $s0, 0x7dca00
    /* nop */                                                   // 0x007dc928: nop 
    a1 = 0;                                                     // 0x007dc92c: move $a1, $zero
    goto label_0x7dc9c0;                                        // 0x007dc930: b 0x7dc9c0
    v1 = s0 + -1;                                               // 0x007dc934: addiu $v1, $s0, -1
    v0 = a1 << 2;                                               // 0x007dc938: sll $v0, $a1, 2
label_0x7dc93c:
    t2 = a1 + 1;                                                // 0x007dc93c: addiu $t2, $a1, 1
    a0 = v0 + sp;                                               // 0x007dc940: addu $a0, $v0, $sp
    v0 = a1 + sp;                                               // 0x007dc944: addu $v0, $a1, $sp
    t1 = a0 + 0x60;                                             // 0x007dc948: addiu $t1, $a0, 0x60
    goto label_0x7dc9b0;                                        // 0x007dc94c: b 0x7dc9b0
    t0 = v0 + 0x260;                                            // 0x007dc950: addiu $t0, $v0, 0x260
    v0 = t2 << 2;                                               // 0x007dc954: sll $v0, $t2, 2
label_0x7dc958:
    v0 = v0 + sp;                                               // 0x007dc958: addu $v0, $v0, $sp
    a2 = v0 + 0x60;                                             // 0x007dc95c: addiu $a2, $v0, 0x60
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x007dc960: lwc1 $f1, 0($t1)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x007dc964: lwc1 $f0, 0($a2)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007dc968: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7dc9ac;                          // 0x007dc96c: bc1t 0x7dc9ac
    /* nop */                                                   // 0x007dc970: nop 
    a0 = *(int8_t*)(t0);                                        // 0x007dc974: lb $a0, 0($t0)
    v0 = t2 + sp;                                               // 0x007dc978: addu $v0, $t2, $sp
    a3 = v0 + 0x260;                                            // 0x007dc97c: addiu $a3, $v0, 0x260
    *(uint8_t*)((sp) + 0x30f) = a0;                             // 0x007dc980: sb $a0, 0x30f($sp)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x007dc984: lwc1 $f0, 0($t1)
    *(float*)((sp) + 0x308) = FPU_F0;  // Store float           // 0x007dc988: swc1 $f0, 0x308($sp)
    v0 = *(int8_t*)(a3);                                        // 0x007dc98c: lb $v0, 0($a3)
    *(uint8_t*)(t0) = v0;                                       // 0x007dc990: sb $v0, 0($t0)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x007dc994: lwc1 $f0, 0($a2)
    *(float*)(t1) = FPU_F0;  // Store float                     // 0x007dc998: swc1 $f0, 0($t1)
    v0 = *(int8_t*)((sp) + 0x30f);                              // 0x007dc99c: lb $v0, 0x30f($sp)
    *(uint8_t*)(a3) = v0;                                       // 0x007dc9a0: sb $v0, 0($a3)
    FPU_F0 = *(float*)((sp) + 0x308);  // Load float            // 0x007dc9a4: lwc1 $f0, 0x308($sp)
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x007dc9a8: swc1 $f0, 0($a2)
label_0x7dc9ac:
    t2 = t2 + 1;                                                // 0x007dc9ac: addiu $t2, $t2, 1
label_0x7dc9b0:
    v0 = (t2 < s0) ? 1 : 0;                                     // 0x007dc9b0: slt $v0, $t2, $s0
    if (v0 != 0) goto label_0x7dc958;                           // 0x007dc9b4: bnez $v0, 0x7dc958
    v0 = t2 << 2;                                               // 0x007dc9b8: sll $v0, $t2, 2
    a1 = a1 + 1;                                                // 0x007dc9bc: addiu $a1, $a1, 1
label_0x7dc9c0:
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x007dc9c0: slt $v0, $a1, $v1
    if (v0 != 0) goto label_0x7dc93c;                           // 0x007dc9c4: bnez $v0, 0x7dc93c
    v0 = a1 << 2;                                               // 0x007dc9c8: sll $v0, $a1, 2
    v0 = *(int8_t*)((sp) + 0x260);                              // 0x007dc9cc: lb $v0, 0x260($sp)
    *(uint8_t*)((s2) + 0x1028) = v0;                            // 0x007dc9d0: sb $v0, 0x1028($s2)
    a1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007dc9d4: lhu $a1, 0x1e2($s2)
    a2 = *(int8_t*)((s2) + 0x1028);                             // 0x007dc9d8: lb $a2, 0x1028($s2)
    func_007d7050();  // 7d7050                                 // 0x007dc9dc: jal 0x7d7050
    a0 = s2 + 0x38;                                             // 0x007dc9e0: addiu $a0, $s2, 0x38
    a0 = s2;                                                    // 0x007dc9e4: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007dc9e8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007dc9ec: move $a1, $zero
    a0 = s2;                                                    // 0x007dc9f0: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007dc9f4: jal 0x7da650
    a1 = 0;                                                     // 0x007dc9f8: move $a1, $zero
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x007dc9fc: sb $zero, 0x54b($s2)
label_0x7dca00:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007dca00: ld $ra, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x007dca04: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x007dca08: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007dca0c: lq $s0, 0x20($sp)
    return;                                                     // 0x007dca10: jr $ra
    sp = sp + 0x310;                                            // 0x007dca14: addiu $sp, $sp, 0x310
}