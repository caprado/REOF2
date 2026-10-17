void func_006d8188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d8188: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x006d818c: move $a2, $a0
    v0 = ((unsigned)a2 < (unsigned)0x8c) ? 1 : 0;               // 0x006d8190: sltiu $v0, $a2, 0x8c
    if (v0 == 0) goto label_0x6d81e4;                           // 0x006d8194: beqz $v0, 0x6d81e4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d8198: sd $ra, 0x30($sp)
    if (a2 == 0) goto label_0x6d81c8;                           // 0x006d819c: beqz $a2, 0x6d81c8
    v1 = 0x18;                                                  // 0x006d81a0: addiu $v1, $zero, 0x18
    a1 = 0x70 << 16;                                            // 0x006d81a4: lui $a1, 0x70
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006d81a8: mult $v1, $a2, $v1
    v0 = 0x00706258;  // a1 + 0x6258                            // 0x006d81ac: addiu $v0, $a1, 0x6258
    v0 = v0 + v1;                                               // 0x006d81b0: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006d81b4: lw $a0, 8($v0)
    if (a0 != 0) goto label_0x6d81d0;                           // 0x006d81b8: bnez $a0, 0x6d81d0
    v0 = 0x18;                                                  // 0x006d81bc: addiu $v0, $zero, 0x18
    goto label_0x6d8220;                                        // 0x006d81c0: b 0x6d8220
    a0 = 8;                                                     // 0x006d81c4: addiu $a0, $zero, 8
label_0x6d81c8:
    a1 = 0x70 << 16;                                            // 0x006d81c8: lui $a1, 0x70
    v0 = 0x18;                                                  // 0x006d81cc: addiu $v0, $zero, 0x18
label_0x6d81d0:
    v1 = 0x00706258;  // a1 + 0x6258                            // 0x006d81d0: addiu $v1, $a1, 0x6258
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x006d81d4: mult $v0, $a2, $v0
    v1 = v1 + v0;                                               // 0x006d81d8: addu $v1, $v1, $v0
    goto label_0x6d8238;                                        // 0x006d81dc: b 0x6d8238
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d81e0: lw $v0, 4($v1)
label_0x6d81e4:
    v0 = 0x70 << 16;                                            // 0x006d81e4: lui $v0, 0x70
    a0 = g_007074a0;  // Global at 0x007074a0                   // 0x006d81e8: lw $a0, 0x74a0($v0)
    if (a0 == 0) goto label_0x6d8234;                           // 0x006d81ec: beqz $a0, 0x6d8234
    v1 = sp + 0x10;                                             // 0x006d81f0: addiu $v1, $sp, 0x10
    v0 = 3;                                                     // 0x006d81f4: addiu $v0, $zero, 3
    *(uint32_t*)(sp) = v0;                                      // 0x006d81f8: sw $v0, 0($sp)
    a1 = sp;                                                    // 0x006d81fc: move $a1, $sp
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d8200: sw $v1, 4($sp)
    func_006d6228();  // 6d6228                                 // 0x006d8204: jal 0x6d6228
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x006d8208: sw $a2, 0x18($sp)
    if (v0 == 0) goto label_0x6d8220;                           // 0x006d820c: beqz $v0, 0x6d8220
    a0 = 8;                                                     // 0x006d8210: addiu $a0, $zero, 8
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006d8214: lw $v1, 4($v0)
    goto label_0x6d8238;                                        // 0x006d8218: b 0x6d8238
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d821c: lw $v0, 4($v1)
label_0x6d8220:
    a1 = 0x66;                                                  // 0x006d8220: addiu $a1, $zero, 0x66
    a2 = 0x65;                                                  // 0x006d8224: addiu $a2, $zero, 0x65
    a3 = 0;                                                     // 0x006d8228: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d822c: jal 0x6d3230
    t0 = 0;                                                     // 0x006d8230: move $t0, $zero
label_0x6d8234:
    v0 = 0;                                                     // 0x006d8234: move $v0, $zero
label_0x6d8238:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d8238: ld $ra, 0x30($sp)
    return;                                                     // 0x006d823c: jr $ra
    sp = sp + 0x40;                                             // 0x006d8240: addiu $sp, $sp, 0x40
}