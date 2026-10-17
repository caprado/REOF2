void func_007135b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007135b0: addiu $sp, $sp, -0x20
    v0 = 0x75 << 16;                                            // 0x007135b4: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007135b8: sd $ra, 0x10($sp)
    v0 = 0x00750eb8;  // v0 + 0xeb8                             // 0x007135bc: addiu $v0, $v0, 0xeb8
    *(vec128_t*)(sp) = s0;                                      // 0x007135c0: sq $s0, 0($sp)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007135c4: lwc1 $f2, 0($v0)
    s0 = a0;                                                    // 0x007135c8: move $s0, $a0
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007135cc: lwc1 $f1, 4($v0)
    a1 = s0 + 0x113c;                                           // 0x007135d0: addiu $a1, $s0, 0x113c
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007135d4: lwc1 $f0, 8($v0)
    *(float*)((a0) + 0x113c) = FPU_F2;  // Store float          // 0x007135d8: swc1 $f2, 0x113c($a0)
    *(float*)((a0) + 0x1140) = FPU_F1;  // Store float          // 0x007135dc: swc1 $f1, 0x1140($a0)
    func_006f9670();  // 6f9670                                 // 0x007135e0: jal 0x6f9670
    *(float*)((a0) + 0x1144) = FPU_F0;  // Store float          // 0x007135e4: swc1 $f0, 0x1144($a0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x007135e8: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x007135ec: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x007135f0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x713630;                           // 0x007135f4: bnez $v0, 0x713630
    a0 = s0;                                                    // 0x007135f8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x007135fc: lbu $v1, 0xfd3($s0)
    v0 = 2;                                                     // 0x00713600: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x713620;                          // 0x00713604: beq $v1, $v0, 0x713620
    v1 = 2;                                                     // 0x00713608: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x0071360c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00713610: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00713614: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00713618: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x0071361c: sb $zero, 0xfd4($s0)
label_0x713620:
    v0 = 1;                                                     // 0x00713620: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x00713624: sb $v1, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00713628: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x0071362c: move $a0, $s0
label_0x713630:
    func_00639af0();  // 639af0                                 // 0x00713630: jal 0x639af0
    a1 = s0 + 0x113c;                                           // 0x00713634: addiu $a1, $s0, 0x113c
    v1 = 0x4220 << 16;                                          // 0x00713638: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0071363c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00713640: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00713644: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x713660;                          // 0x00713648: bc1t 0x713660
    a0 = s0;                                                    // 0x0071364c: move $a0, $s0
    func_007131a0();  // 7131a0                                 // 0x00713650: jal 0x7131a0
    /* nop */                                                   // 0x00713654: nop 
    func_00663d10();  // 663d10                                 // 0x00713658: jal 0x663d10
    a1 = 1;                                                     // 0x0071365c: addiu $a1, $zero, 1
label_0x713660:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713660: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00713664: lq $s0, 0($sp)
    return;                                                     // 0x00713668: jr $ra
    sp = sp + 0x20;                                             // 0x0071366c: addiu $sp, $sp, 0x20
}