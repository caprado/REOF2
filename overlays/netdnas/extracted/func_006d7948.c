void func_006d7948() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d7948: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x006d794c: move $a2, $a0
    v0 = ((unsigned)a2 < (unsigned)0x8c) ? 1 : 0;               // 0x006d7950: sltiu $v0, $a2, 0x8c
    if (v0 == 0) goto label_0x6d79a0;                           // 0x006d7954: beqz $v0, 0x6d79a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d7958: sd $ra, 0x30($sp)
    if (a2 == 0) goto label_0x6d7988;                           // 0x006d795c: beqz $a2, 0x6d7988
    v1 = 0x18;                                                  // 0x006d7960: addiu $v1, $zero, 0x18
    a1 = 0x74 << 16;                                            // 0x006d7964: lui $a1, 0x74
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d7968: mult $v1, $a2, $v1
    v0 = 0x00742728;  // a1 + 0x2728                            // 0x006d796c: addiu $v0, $a1, 0x2728
    v0 = v0 + v1;                                               // 0x006d7970: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006d7974: lw $a0, 8($v0)
    if (a0 != 0) goto label_0x6d798c;                           // 0x006d7978: bnez $a0, 0x6d798c
    v1 = 0x18;                                                  // 0x006d797c: addiu $v1, $zero, 0x18
    goto label_0x6d79dc;                                        // 0x006d7980: b 0x6d79dc
    a0 = 8;                                                     // 0x006d7984: addiu $a0, $zero, 8
label_0x6d7988:
    a1 = 0x74 << 16;                                            // 0x006d7988: lui $a1, 0x74
label_0x6d798c:
    v0 = 0x00742728;  // a1 + 0x2728                            // 0x006d798c: addiu $v0, $a1, 0x2728
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d7990: mult $v1, $a2, $v1
    v1 = v1 + v0;                                               // 0x006d7994: addu $v1, $v1, $v0
    goto label_0x6d79f4;                                        // 0x006d7998: b 0x6d79f4
    v0 = *(int32_t*)(v1);                                       // 0x006d799c: lw $v0, 0($v1)
label_0x6d79a0:
    v0 = 0x74 << 16;                                            // 0x006d79a0: lui $v0, 0x74
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d79a4: lw $a0, 0x3970($v0)
    if (a0 == 0) goto label_0x6d79f0;                           // 0x006d79a8: beqz $a0, 0x6d79f0
    v1 = sp + 0x10;                                             // 0x006d79ac: addiu $v1, $sp, 0x10
    v0 = 3;                                                     // 0x006d79b0: addiu $v0, $zero, 3
    *(uint32_t*)(sp) = v0;                                      // 0x006d79b4: sw $v0, 0($sp)
    a1 = sp;                                                    // 0x006d79b8: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d79bc: sw $v1, 4($sp)
    func_006d5aa0();  // 6d5aa0                                 // 0x006d79c0: jal 0x6d5aa0
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x006d79c4: sw $a2, 0x18($sp)
    if (v0 == 0) goto label_0x6d79dc;                           // 0x006d79c8: beqz $v0, 0x6d79dc
    a0 = 8;                                                     // 0x006d79cc: addiu $a0, $zero, 8
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d79d0: lw $v1, 4($v0)
    goto label_0x6d79f4;                                        // 0x006d79d4: b 0x6d79f4
    v0 = *(int32_t*)(v1);                                       // 0x006d79d8: lw $v0, 0($v1)
label_0x6d79dc:
    a1 = 0x68;                                                  // 0x006d79dc: addiu $a1, $zero, 0x68
    a2 = 0x65;                                                  // 0x006d79e0: addiu $a2, $zero, 0x65
    a3 = 0;                                                     // 0x006d79e4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d79e8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d79ec: move $t0, $zero
label_0x6d79f0:
    v0 = 0;                                                     // 0x006d79f0: move $v0, $zero
label_0x6d79f4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d79f4: ld $ra, 0x30($sp)
    return;                                                     // 0x006d79f8: jr $ra
    sp = sp + 0x40;                                             // 0x006d79fc: addiu $sp, $sp, 0x40
}