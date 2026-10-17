void func_005da8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 & 0xff;                                             // 0x005da8d0: andi $v0, $a1, 0xff
    if (v0 < 0) goto label_0x5da910;                            // 0x005da8d4: bltz $v0, 0x5da910
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x005da8d8: slti $at, $v0, 0xc
    if (at == 0) goto label_0x5da910;                           // 0x005da8dc: beqz $at, 0x5da910
    v1 = v0 << 4;                                               // 0x005da8e0: sll $v1, $v0, 4
    v0 = 0x75 << 16;                                            // 0x005da8e4: lui $v0, 0x75
    v0 = 0x007530b4;  // v0 + 0x30b4                            // 0x005da8e8: addiu $v0, $v0, 0x30b4
    v1 = v0 + v1;                                               // 0x005da8ec: addu $v1, $v0, $v1
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005da8f0: lwc1 $f2, 0($v1)
    v0 = 1;                                                     // 0x005da8f4: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005da8f8: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005da8fc: lwc1 $f0, 8($v1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005da900: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005da904: swc1 $f1, 4($a0)
    goto label_0x5da914;                                        // 0x005da908: b 0x5da914
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005da90c: swc1 $f0, 8($a0)
label_0x5da910:
    v0 = 0;                                                     // 0x005da910: move $v0, $zero
label_0x5da914:
    return;                                                     // 0x005da914: jr $ra
}