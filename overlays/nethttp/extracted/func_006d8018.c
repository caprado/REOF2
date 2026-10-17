void func_006d8018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d8018: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x006d801c: move $a2, $a0
    v0 = ((unsigned)a2 < (unsigned)0x8c) ? 1 : 0;               // 0x006d8020: sltiu $v0, $a2, 0x8c
    if (v0 == 0) goto label_0x6d8070;                           // 0x006d8024: beqz $v0, 0x6d8070
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d8028: sd $ra, 0x30($sp)
    if (a2 == 0) goto label_0x6d8058;                           // 0x006d802c: beqz $a2, 0x6d8058
    v1 = 0x18;                                                  // 0x006d8030: addiu $v1, $zero, 0x18
    a1 = 0x70 << 16;                                            // 0x006d8034: lui $a1, 0x70
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d8038: mult $v1, $a2, $v1
    v0 = 0x00706258;  // a1 + 0x6258                            // 0x006d803c: addiu $v0, $a1, 0x6258
    v0 = v0 + v1;                                               // 0x006d8040: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006d8044: lw $a0, 8($v0)
    if (a0 != 0) goto label_0x6d8060;                           // 0x006d8048: bnez $a0, 0x6d8060
    v0 = 0x18;                                                  // 0x006d804c: addiu $v0, $zero, 0x18
    goto label_0x6d80a8;                                        // 0x006d8050: b 0x6d80a8
    a0 = 8;                                                     // 0x006d8054: addiu $a0, $zero, 8
label_0x6d8058:
    a1 = 0x70 << 16;                                            // 0x006d8058: lui $a1, 0x70
    v0 = 0x18;                                                  // 0x006d805c: addiu $v0, $zero, 0x18
label_0x6d8060:
    v1 = 0x00706258;  // a1 + 0x6258                            // 0x006d8060: addiu $v1, $a1, 0x6258
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006d8064: mult $v0, $a2, $v0
    goto label_0x6d80c0;                                        // 0x006d8068: b 0x6d80c0
    v0 = v0 + v1;                                               // 0x006d806c: addu $v0, $v0, $v1
label_0x6d8070:
    v0 = 0x70 << 16;                                            // 0x006d8070: lui $v0, 0x70
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d8074: lw $a0, 0x74a0($v0)
    if (a0 == 0) goto label_0x6d80bc;                           // 0x006d8078: beqz $a0, 0x6d80bc
    v1 = sp + 0x10;                                             // 0x006d807c: addiu $v1, $sp, 0x10
    v0 = 3;                                                     // 0x006d8080: addiu $v0, $zero, 3
    *(uint32_t*)(sp) = v0;                                      // 0x006d8084: sw $v0, 0($sp)
    a1 = sp;                                                    // 0x006d8088: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d808c: sw $v1, 4($sp)
    func_006d6228();  // 6d6228                                 // 0x006d8090: jal 0x6d6228
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x006d8094: sw $a2, 0x18($sp)
    if (v0 == 0) goto label_0x6d80a8;                           // 0x006d8098: beqz $v0, 0x6d80a8
    a0 = 8;                                                     // 0x006d809c: addiu $a0, $zero, 8
    goto label_0x6d80c0;                                        // 0x006d80a0: b 0x6d80c0
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006d80a4: lw $v0, 4($v0)
label_0x6d80a8:
    a1 = 0x67;                                                  // 0x006d80a8: addiu $a1, $zero, 0x67
    a2 = 0x65;                                                  // 0x006d80ac: addiu $a2, $zero, 0x65
    a3 = 0;                                                     // 0x006d80b0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d80b4: jal 0x6d3230
    t0 = 0;                                                     // 0x006d80b8: move $t0, $zero
label_0x6d80bc:
    v0 = 0;                                                     // 0x006d80bc: move $v0, $zero
label_0x6d80c0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d80c0: ld $ra, 0x30($sp)
    return;                                                     // 0x006d80c4: jr $ra
    sp = sp + 0x40;                                             // 0x006d80c8: addiu $sp, $sp, 0x40
}