void func_00185048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x300;                                           // 0x00185048: addiu $sp, $sp, -0x300
    *(uint64_t*)((sp) + 0x2b0) = s1;                            // 0x0018504c: sd $s1, 0x2b0($sp)
    *(uint64_t*)((sp) + 0x2e0) = s4;                            // 0x00185050: sd $s4, 0x2e0($sp)
    s1 = a0;                                                    // 0x00185054: move $s1, $a0
    *(uint64_t*)((sp) + 0x2c0) = s2;                            // 0x00185058: sd $s2, 0x2c0($sp)
    s4 = a1;                                                    // 0x0018505c: move $s4, $a1
    *(uint64_t*)((sp) + 0x2a0) = s0;                            // 0x00185060: sd $s0, 0x2a0($sp)
    s2 = a2;                                                    // 0x00185064: move $s2, $a2
    *(uint64_t*)((sp) + 0x2f0) = ra;                            // 0x00185068: sd $ra, 0x2f0($sp)
    func_00183fa0();  // 183fa0                                 // 0x0018506c: jal 0x183fa0
    *(uint64_t*)((sp) + 0x2d0) = s3;                            // 0x00185070: sd $s3, 0x2d0($sp)
    s0 = v0;                                                    // 0x00185074: move $s0, $v0
    if (s0 != 0) goto label_0x18511c;                           // 0x00185078: bnez $s0, 0x18511c
    ra = *(int64_t*)((sp) + 0x2f0);                             // 0x0018507c: ld $ra, 0x2f0($sp)
    s3 = sp + 0x220;                                            // 0x00185080: addiu $s3, $sp, 0x220
    a1 = s4;                                                    // 0x00185084: move $a1, $s4
    a0 = s1;                                                    // 0x00185088: move $a0, $s1
    func_00184048();  // 184048                                 // 0x0018508c: jal 0x184048
    a2 = s3;                                                    // 0x00185090: move $a2, $s3
    s0 = v0;                                                    // 0x00185094: move $s0, $v0
    if (s0 != 0) goto label_0x18511c;                           // 0x00185098: bnez $s0, 0x18511c
    ra = *(int64_t*)((sp) + 0x2f0);                             // 0x0018509c: ld $ra, 0x2f0($sp)
    a0 = s1;                                                    // 0x001850a0: move $a0, $s1
    a1 = s3;                                                    // 0x001850a4: move $a1, $s3
    a2 = sp;                                                    // 0x001850a8: move $a2, $sp
    a3 = 0;                                                     // 0x001850ac: move $a3, $zero
    t0 = 0;                                                     // 0x001850b0: move $t0, $zero
    func_00184320();  // 184320                                 // 0x001850b4: jal 0x184320
    s0 = 0;                                                     // 0x001850b8: move $s0, $zero
    v1 = 0x8101 << 16;                                          // 0x001850bc: lui $v1, 0x8101
    v1 = 0x81010011;  // v1 | 0x11                              // 0x001850c0: ori $v1, $v1, 0x11
    a0 = v0 ^ v1;                                               // 0x001850c4: xor $a0, $v0, $v1
    if (s2 == 0) goto label_0x185114;                           // 0x001850c8: beqz $s2, 0x185114
    if (a0 != 0) s0 = v0;                                       // 0x001850cc: movn $s0, $v0, $a0
    if (s0 != 0) goto label_0x185118;                           // 0x001850d0: bnez $s0, 0x185118
    v0 = s0;                                                    // 0x001850d4: move $v0, $s0
    a0 = s2 + 0x18;                                             // 0x001850d8: addiu $a0, $s2, 0x18
    func_0010ac68();  // 10ac68                                 // 0x001850dc: jal 0x10ac68
    a1 = sp + 0x40;                                             // 0x001850e0: addiu $a1, $sp, 0x40
    v1 = *(int32_t*)((sp) + 4);                                 // 0x001850e4: lw $v1, 4($sp)
    v0 = *(uint16_t*)(sp);                                      // 0x001850e8: lhu $v0, 0($sp)
    /* ldl $a0, 0xf($sp) */                                     // 0x001850ec: ldl $a0, 0xf($sp)
    /* ldr $a0, 8($sp) */                                       // 0x001850f0: ldr $a0, 8($sp)
    /* sdl $a0, 7($s2) */                                       // 0x001850f4: sdl $a0, 7($s2)
    /* sdr $a0, 0($s2) */                                       // 0x001850f8: sdr $a0, 0($s2)
    /* ldl $a0, 0x1f($sp) */                                    // 0x001850fc: ldl $a0, 0x1f($sp)
    /* ldr $a0, 0x18($sp) */                                    // 0x00185100: ldr $a0, 0x18($sp)
    /* sdl $a0, 0xf($s2) */                                     // 0x00185104: sdl $a0, 0xf($s2)
    /* sdr $a0, 8($s2) */                                       // 0x00185108: sdr $a0, 8($s2)
    *(uint16_t*)((s2) + 0x14) = v0;                             // 0x0018510c: sh $v0, 0x14($s2)
    *(uint32_t*)((s2) + 0x10) = v1;                             // 0x00185110: sw $v1, 0x10($s2)
label_0x185114:
    v0 = s0;                                                    // 0x00185114: move $v0, $s0
label_0x185118:
    ra = *(int64_t*)((sp) + 0x2f0);                             // 0x00185118: ld $ra, 0x2f0($sp)
label_0x18511c:
    s4 = *(int64_t*)((sp) + 0x2e0);                             // 0x0018511c: ld $s4, 0x2e0($sp)
    s3 = *(int64_t*)((sp) + 0x2d0);                             // 0x00185120: ld $s3, 0x2d0($sp)
    s2 = *(int64_t*)((sp) + 0x2c0);                             // 0x00185124: ld $s2, 0x2c0($sp)
    s1 = *(int64_t*)((sp) + 0x2b0);                             // 0x00185128: ld $s1, 0x2b0($sp)
    s0 = *(int64_t*)((sp) + 0x2a0);                             // 0x0018512c: ld $s0, 0x2a0($sp)
    return;                                                     // 0x00185130: jr $ra
    sp = sp + 0x300;                                            // 0x00185134: addiu $sp, $sp, 0x300
}