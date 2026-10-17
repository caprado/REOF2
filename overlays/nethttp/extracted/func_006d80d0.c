void func_006d80d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d80d0: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x006d80d4: move $a2, $a0
    v0 = ((unsigned)a2 < (unsigned)0x8c) ? 1 : 0;               // 0x006d80d8: sltiu $v0, $a2, 0x8c
    if (v0 == 0) goto label_0x6d8128;                           // 0x006d80dc: beqz $v0, 0x6d8128
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d80e0: sd $ra, 0x30($sp)
    if (a2 == 0) goto label_0x6d8110;                           // 0x006d80e4: beqz $a2, 0x6d8110
    v1 = 0x18;                                                  // 0x006d80e8: addiu $v1, $zero, 0x18
    a1 = 0x70 << 16;                                            // 0x006d80ec: lui $a1, 0x70
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d80f0: mult $v1, $a2, $v1
    v0 = 0x00706258;  // a1 + 0x6258                            // 0x006d80f4: addiu $v0, $a1, 0x6258
    v0 = v0 + v1;                                               // 0x006d80f8: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006d80fc: lw $a0, 8($v0)
    if (a0 != 0) goto label_0x6d8114;                           // 0x006d8100: bnez $a0, 0x6d8114
    v1 = 0x18;                                                  // 0x006d8104: addiu $v1, $zero, 0x18
    goto label_0x6d8164;                                        // 0x006d8108: b 0x6d8164
    a0 = 8;                                                     // 0x006d810c: addiu $a0, $zero, 8
label_0x6d8110:
    a1 = 0x70 << 16;                                            // 0x006d8110: lui $a1, 0x70
label_0x6d8114:
    v0 = 0x00706258;  // a1 + 0x6258                            // 0x006d8114: addiu $v0, $a1, 0x6258
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d8118: mult $v1, $a2, $v1
    v1 = v1 + v0;                                               // 0x006d811c: addu $v1, $v1, $v0
    goto label_0x6d817c;                                        // 0x006d8120: b 0x6d817c
    v0 = *(int32_t*)(v1);                                       // 0x006d8124: lw $v0, 0($v1)
label_0x6d8128:
    v0 = 0x70 << 16;                                            // 0x006d8128: lui $v0, 0x70
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d812c: lw $a0, 0x74a0($v0)
    if (a0 == 0) goto label_0x6d8178;                           // 0x006d8130: beqz $a0, 0x6d8178
    v1 = sp + 0x10;                                             // 0x006d8134: addiu $v1, $sp, 0x10
    v0 = 3;                                                     // 0x006d8138: addiu $v0, $zero, 3
    *(uint32_t*)(sp) = v0;                                      // 0x006d813c: sw $v0, 0($sp)
    a1 = sp;                                                    // 0x006d8140: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d8144: sw $v1, 4($sp)
    func_006d6228();  // 6d6228                                 // 0x006d8148: jal 0x6d6228
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x006d814c: sw $a2, 0x18($sp)
    if (v0 == 0) goto label_0x6d8164;                           // 0x006d8150: beqz $v0, 0x6d8164
    a0 = 8;                                                     // 0x006d8154: addiu $a0, $zero, 8
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d8158: lw $v1, 4($v0)
    goto label_0x6d817c;                                        // 0x006d815c: b 0x6d817c
    v0 = *(int32_t*)(v1);                                       // 0x006d8160: lw $v0, 0($v1)
label_0x6d8164:
    a1 = 0x68;                                                  // 0x006d8164: addiu $a1, $zero, 0x68
    a2 = 0x65;                                                  // 0x006d8168: addiu $a2, $zero, 0x65
    a3 = 0;                                                     // 0x006d816c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d8170: jal 0x6d3230
    t0 = 0;                                                     // 0x006d8174: move $t0, $zero
label_0x6d8178:
    v0 = 0;                                                     // 0x006d8178: move $v0, $zero
label_0x6d817c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d817c: ld $ra, 0x30($sp)
    return;                                                     // 0x006d8180: jr $ra
    sp = sp + 0x40;                                             // 0x006d8184: addiu $sp, $sp, 0x40
}