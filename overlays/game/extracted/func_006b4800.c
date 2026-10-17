void func_006b4800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4800: addiu $sp, $sp, -0x30
    v1 = 0x74 << 16;                                            // 0x006b4804: lui $v1, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4808: sd $ra, 0x10($sp)
    v1 = 0x0073e7d0;  // v1 + -0x1830                           // 0x006b480c: addiu $v1, $v1, -0x1830
    *(vec128_t*)(sp) = s0;                                      // 0x006b4810: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x006b4814: addiu $a1, $sp, 0x20
    v0 = g_0073e7d0;  // Global at 0x0073e7d0                   // 0x006b4818: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b481c: lwc1 $f0, 8($v1)
    s0 = a0;                                                    // 0x006b4820: move $s0, $a0
    *(uint64_t*)(a1) = v0;                                      // 0x006b4824: sd $v0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006b4828: swc1 $f0, 8($a1)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006b482c: lwc1 $f0, 0x20($sp)
    *(float*)((a0) + 0x113c) = FPU_F0;  // Store float          // 0x006b4830: swc1 $f0, 0x113c($a0)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x006b4834: lwc1 $f0, 0x24($sp)
    *(float*)((a0) + 0x1140) = FPU_F0;  // Store float          // 0x006b4838: swc1 $f0, 0x1140($a0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006b483c: lwc1 $f0, 0x28($sp)
    func_006f9670();  // 6f9670                                 // 0x006b4840: jal 0x6f9670
    *(float*)((a0) + 0x1144) = FPU_F0;  // Store float          // 0x006b4844: swc1 $f0, 0x1144($a0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006b4848: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x006b484c: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006b4850: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6b488c;                           // 0x006b4854: bnez $v0, 0x6b488c
    a0 = s0;                                                    // 0x006b4858: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006b485c: lbu $v1, 0xfd3($s0)
    v0 = 1;                                                     // 0x006b4860: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6b4880;                          // 0x006b4864: beq $v1, $v0, 0x6b4880
    v0 = 1;                                                     // 0x006b4868: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006b486c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006b4870: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006b4874: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006b4878: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006b487c: sb $zero, 0xfd4($s0)
label_0x6b4880:
    *(uint8_t*)((s0) + 0xfd3) = v0;                             // 0x006b4880: sb $v0, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006b4884: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x006b4888: move $a0, $s0
label_0x6b488c:
    func_00639af0();  // 639af0                                 // 0x006b488c: jal 0x639af0
    a1 = s0 + 0x113c;                                           // 0x006b4890: addiu $a1, $s0, 0x113c
    v1 = 0x41a0 << 16;                                          // 0x006b4894: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b4898: mtc1 $v1, $f1
    /* nop */                                                   // 0x006b489c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006b48a0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6b4908;                          // 0x006b48a4: bc1t 0x6b4908
    v1 = 0x5780;                                                // 0x006b48a8: addiu $v1, $zero, 0x5780
    a0 = 1;                                                     // 0x006b48ac: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0x1014) = v1;                           // 0x006b48b0: sh $v1, 0x1014($s0)
    *(uint8_t*)((s0) + 0xfe8) = a0;                             // 0x006b48b4: sb $a0, 0xfe8($s0)
    v1 = 0x800 << 16;                                           // 0x006b48b8: lui $v1, 0x800
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006b48bc: lw $a0, 0xbb8($s0)
    v1 = a0 & v1;                                               // 0x006b48c0: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6b4900;                           // 0x006b48c4: bnez $v1, 0x6b4900
    a0 = s0;                                                    // 0x006b48c8: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006b48cc: lbu $a0, 0xfd3($s0)
    v1 = 0xd;                                                   // 0x006b48d0: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x6b48f0;                          // 0x006b48d4: beq $a0, $v1, 0x6b48f0
    a0 = 0xd;                                                   // 0x006b48d8: addiu $a0, $zero, 0xd
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006b48dc: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006b48e0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006b48e4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006b48e8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006b48ec: sb $zero, 0xfd4($s0)
label_0x6b48f0:
    v1 = 1;                                                     // 0x006b48f0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = a0;                             // 0x006b48f4: sb $a0, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006b48f8: sb $v1, 1($s0)
    a0 = s0;                                                    // 0x006b48fc: move $a0, $s0
label_0x6b4900:
    func_006b4740();  // 6b4740                                 // 0x006b4900: jal 0x6b4740
    /* nop */                                                   // 0x006b4904: nop 
label_0x6b4908:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4908: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b490c: lq $s0, 0($sp)
    return;                                                     // 0x006b4910: jr $ra
    sp = sp + 0x30;                                             // 0x006b4914: addiu $sp, $sp, 0x30
}