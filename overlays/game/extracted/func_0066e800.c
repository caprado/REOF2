/** @category game/state @status complete @author caprado */
void func_0066e800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066e800: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x0066e804: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066e808: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066e80c: sq $s0, 0($sp)
    v1 = *(uint8_t*)(a0);                                       // 0x0066e810: lbu $v1, 0($a0)
    a3 = *(uint8_t*)((a0) + 8);                                 // 0x0066e814: lbu $a3, 8($a0)
    if (v1 != v0) goto label_0x66e828;                          // 0x0066e818: bne $v1, $v0, 0x66e828
    t0 = *(uint8_t*)((a0) + 4);                                 // 0x0066e81c: lbu $t0, 4($a0)
    at = 0x49 << 16;                                            // 0x0066e820: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e824: lbu $v1, 0x12bd($at)
label_0x66e828:
    a2 = v1 & 0xff;                                             // 0x0066e828: andi $a2, $v1, 0xff
    a0 = 0x48 << 16;                                            // 0x0066e82c: lui $a0, 0x48
    v0 = a2 << 4;                                               // 0x0066e830: sll $v0, $a2, 4
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x0066e834: addiu $a0, $a0, -0x42d0
    a1 = v0 + a2;                                               // 0x0066e838: addu $a1, $v0, $a2
    v1 = t0 & 0xff;                                             // 0x0066e83c: andi $v1, $t0, 0xff
    a1 = a1 << 8;                                               // 0x0066e840: sll $a1, $a1, 8
    v0 = 0xf1;                                                  // 0x0066e844: addiu $v0, $zero, 0xf1
    if (v1 == v0) goto label_0x66e8c4;                          // 0x0066e848: beq $v1, $v0, 0x66e8c4
    s0 = a0 + a1;                                               // 0x0066e84c: addu $s0, $a0, $a1
    v0 = 0xf0;                                                  // 0x0066e850: addiu $v0, $zero, 0xf0
    if (v1 == v0) goto label_0x66e864;                          // 0x0066e854: beq $v1, $v0, 0x66e864
    v0 = a3 & 0xff;                                             // 0x0066e858: andi $v0, $a3, 0xff
    goto label_0x66e8d4;                                        // 0x0066e85c: b 0x66e8d4
    v0 = a2 << 1;                                               // 0x0066e860: sll $v0, $a2, 1
label_0x66e864:
    v1 = 0x49 << 16;                                            // 0x0066e864: lui $v1, 0x49
    a1 = v0 << 5;                                               // 0x0066e868: sll $a1, $v0, 5
    v1 = 0x0048ec70;  // v1 + -0x1390                           // 0x0066e86c: addiu $v1, $v1, -0x1390
    v1 = v1 + a1;                                               // 0x0066e870: addu $v1, $v1, $a1
    v0 = 0x49 << 16;                                            // 0x0066e874: lui $v0, 0x49
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0066e878: lwc1 $f0, 0($v1)
    v0 = 0x0048ec84;  // v0 + -0x137c                           // 0x0066e87c: addiu $v0, $v0, -0x137c
    a0 = v0 + a1;                                               // 0x0066e880: addu $a0, $v0, $a1
    v0 = 0x49 << 16;                                            // 0x0066e884: lui $v0, 0x49
    v0 = 0x0048ec74;  // v0 + -0x138c                           // 0x0066e888: addiu $v0, $v0, -0x138c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066e88c: cvt.s.w $f0, $f0
    v1 = v0 + a1;                                               // 0x0066e890: addu $v1, $v0, $a1
    v0 = 0x49 << 16;                                            // 0x0066e894: lui $v0, 0x49
    v0 = 0x0048ec78;  // v0 + -0x1388                           // 0x0066e898: addiu $v0, $v0, -0x1388
    v0 = v0 + a1;                                               // 0x0066e89c: addu $v0, $v0, $a1
    *(float*)((s0) + 0xabc) = FPU_F0;  // Store float           // 0x0066e8a0: swc1 $f0, 0xabc($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0066e8a4: lwc1 $f0, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066e8a8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xac0) = FPU_F0;  // Store float           // 0x0066e8ac: swc1 $f0, 0xac0($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0066e8b0: lwc1 $f0, 0($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066e8b4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x0066e8b8: swc1 $f0, 0xac4($s0)
    v0 = *(int16_t*)(v0);                                       // 0x0066e8bc: lh $v0, 0($v0)
    *(uint32_t*)((s0) + 0xac8) = v0;                            // 0x0066e8c0: sw $v0, 0xac8($s0)
label_0x66e8c4:
    func_00601ab0();  // 601ab0                                 // 0x0066e8c4: jal 0x601ab0
    a0 = s0;                                                    // 0x0066e8c8: move $a0, $s0
    goto label_0x66e908;                                        // 0x0066e8cc: b 0x66e908
    /* nop */                                                   // 0x0066e8d0: nop 
label_0x66e8d4:
    v1 = 0x49 << 16;                                            // 0x0066e8d4: lui $v1, 0x49
    a1 = v0 + a2;                                               // 0x0066e8d8: addu $a1, $v0, $a2
    v1 = 0x004900f0;  // v1 + 0xf0                              // 0x0066e8dc: addiu $v1, $v1, 0xf0
    v0 = 0x49 << 16;                                            // 0x0066e8e0: lui $v0, 0x49
    a0 = v1 + a1;                                               // 0x0066e8e4: addu $a0, $v1, $a1
    v0 = 0x004900f1;  // v0 + 0xf1                              // 0x0066e8e8: addiu $v0, $v0, 0xf1
    *(uint8_t*)(a0) = 0;                                        // 0x0066e8ec: sb $zero, 0($a0)
    v1 = v0 + a1;                                               // 0x0066e8f0: addu $v1, $v0, $a1
    v0 = 0x49 << 16;                                            // 0x0066e8f4: lui $v0, 0x49
    *(uint8_t*)(v1) = t0;                                       // 0x0066e8f8: sb $t0, 0($v1)
    v0 = 0x004900f2;  // v0 + 0xf2                              // 0x0066e8fc: addiu $v0, $v0, 0xf2
    v0 = v0 + a1;                                               // 0x0066e900: addu $v0, $v0, $a1
    *(uint8_t*)(v0) = a3;                                       // 0x0066e904: sb $a3, 0($v0)
label_0x66e908:
    at = 0x49 << 16;                                            // 0x0066e908: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0066e90c: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e910: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x66e924;                          // 0x0066e914: bne $v1, $v0, 0x66e924
    v0 = 1;                                                     // 0x0066e918: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0066e91c: lui $at, 0x49
    g_00491290 = v0;  // Global at 0x00491290                   // 0x0066e920: sb $v0, 0x1290($at)
label_0x66e924:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066e924: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x0066e928: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0066e92c: lq $s0, 0($sp)
    return;                                                     // 0x0066e930: jr $ra
    sp = sp + 0x20;                                             // 0x0066e934: addiu $sp, $sp, 0x20
}