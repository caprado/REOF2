void func_0068d7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0068d7f0: addiu $sp, $sp, -0xb0
    v1 = 0x3b << 16;                                            // 0x0068d7f4: lui $v1, 0x3b
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0068d7f8: sd $ra, 0x60($sp)
    at = 0x31 << 16;                                            // 0x0068d7fc: lui $at, 0x31
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0068d800: sq $s5, 0x50($sp)
    a1 = 0x688;                                                 // 0x0068d804: addiu $a1, $zero, 0x688
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0068d808: sq $s4, 0x40($sp)
    v1 = 0x003b17b0;  // v1 + 0x17b0                            // 0x0068d80c: addiu $v1, $v1, 0x17b0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068d810: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068d814: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0068d818: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068d81c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068d820: sq $s0, 0($sp)
    a2 = g_003134ce;  // Global at 0x003134ce                   // 0x0068d824: lb $a2, 0x34ce($at)
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0068d828: mult $a1, $a2, $a1
    if (a2 < 0) goto label_0x68d91c;                            // 0x0068d82c: bltz $a2, 0x68d91c
    s2 = v1 + a1;                                               // 0x0068d830: addu $s2, $v1, $a1
    v1 = *(uint16_t*)(s2);                                      // 0x0068d834: lhu $v1, 0($s2)
    if (v1 != 0) goto label_0x68d84c;                           // 0x0068d838: bnez $v1, 0x68d84c
    s0 = s3 & 0xff;                                             // 0x0068d83c: andi $s0, $s3, 0xff
    goto label_0x68d920;                                        // 0x0068d840: b 0x68d920
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0068d844: ld $ra, 0x60($sp)
    s0 = s3 & 0xff;                                             // 0x0068d848: andi $s0, $s3, 0xff
label_0x68d84c:
    v1 = s0 << 1;                                               // 0x0068d84c: sll $v1, $s0, 1
    v1 = v1 + s0;                                               // 0x0068d850: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x0068d854: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x0068d858: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x0068d85c: sll $v1, $v1, 2
    v1 = v1 + s2;                                               // 0x0068d860: addu $v1, $v1, $s2
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x0068d864: lwc1 $f1, 0x30($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068d868: mtc1 $zero, $f0
    /* nop */                                                   // 0x0068d86c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068d870: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68d91c;                          // 0x0068d874: bc1t 0x68d91c
    s1 = v1 + 0x30;                                             // 0x0068d878: addiu $s1, $v1, 0x30
    func_0068d940();  // 68d940                                 // 0x0068d87c: jal 0x68d940
    /* nop */                                                   // 0x0068d880: nop 
    v0 = s0 << 1;                                               // 0x0068d884: sll $v0, $s0, 1
    a0 = sp + 0x70;                                             // 0x0068d888: addiu $a0, $sp, 0x70
    v0 = v0 + s0;                                               // 0x0068d88c: addu $v0, $v0, $s0
    a2 = 0x10;                                                  // 0x0068d890: addiu $a2, $zero, 0x10
    v0 = v0 << 2;                                               // 0x0068d894: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x0068d898: addu $v0, $v0, $s0
    s5 = v0 << 2;                                               // 0x0068d89c: sll $s5, $v0, 2
    s4 = s2 + s5;                                               // 0x0068d8a0: addu $s4, $s2, $s5
    func_00107ab8();  // 107ab8                                 // 0x0068d8a4: jal 0x107ab8
    a1 = s4 + 4;                                                // 0x0068d8a8: addiu $a1, $s4, 4
    a0 = sp + 0x80;                                             // 0x0068d8ac: addiu $a0, $sp, 0x80
    a1 = s4 + 0x14;                                             // 0x0068d8b0: addiu $a1, $s4, 0x14
    func_00107ab8();  // 107ab8                                 // 0x0068d8b4: jal 0x107ab8
    a2 = 0x10;                                                  // 0x0068d8b8: addiu $a2, $zero, 0x10
    a1 = s4 + 0x24;                                             // 0x0068d8bc: addiu $a1, $s4, 0x24
    a0 = sp + 0x90;                                             // 0x0068d8c0: addiu $a0, $sp, 0x90
    func_00107ab8();  // 107ab8                                 // 0x0068d8c4: jal 0x107ab8
    a2 = 0xc;                                                   // 0x0068d8c8: addiu $a2, $zero, 0xc
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0068d8cc: lwc1 $f0, 0($s1)
    v0 = s4;                                                    // 0x0068d8d0: move $v0, $s4
    a0 = sp + 0x70;                                             // 0x0068d8d4: addiu $a0, $sp, 0x70
    a1 = 0;                                                     // 0x0068d8d8: move $a1, $zero
    a2 = 1;                                                     // 0x0068d8dc: addiu $a2, $zero, 1
    *(float*)((sp) + 0x9c) = FPU_F0;  // Store float            // 0x0068d8e0: swc1 $f0, 0x9c($sp)
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x0068d8e4: lwc1 $f0, 0x34($v0)
    func_0068e960();  // 68e960                                 // 0x0068d8e8: jal 0x68e960
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x0068d8ec: swc1 $f0, 0xa0($sp)
    a1 = 0x76 << 16;                                            // 0x0068d8f0: lui $a1, 0x76
    a2 = s0 << 2;                                               // 0x0068d8f4: sll $a2, $s0, 2
    a1 = 0x00758be0;  // a1 + -0x7420                           // 0x0068d8f8: addiu $a1, $a1, -0x7420
    a0 = s0;                                                    // 0x0068d8fc: move $a0, $s0
    v1 = 1;                                                     // 0x0068d900: addiu $v1, $zero, 1
    a1 = a1 + a2;                                               // 0x0068d904: addu $a1, $a1, $a2
    a0 = v1 << a0;                                              // 0x0068d908: sllv $a0, $v1, $a0
    *(uint32_t*)(a1) = v0;                                      // 0x0068d90c: sw $v0, 0($a1)
    v1 = *(int32_t*)((s2) + 0x684);                             // 0x0068d910: lw $v1, 0x684($s2)
    v1 = v1 | a0;                                               // 0x0068d914: or $v1, $v1, $a0
    *(uint32_t*)((s2) + 0x684) = v1;                            // 0x0068d918: sw $v1, 0x684($s2)
label_0x68d91c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0068d91c: ld $ra, 0x60($sp)
label_0x68d920:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0068d920: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0068d924: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068d928: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068d92c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068d930: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068d934: lq $s0, 0($sp)
    return;                                                     // 0x0068d938: jr $ra
    sp = sp + 0xb0;                                             // 0x0068d93c: addiu $sp, $sp, 0xb0
}