void func_00675690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675690: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00675694: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675698: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067569c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbb4);                             // 0x006756a0: lbu $v1, 0xbb4($a0)
    if (v1 == v0) goto label_0x6756c0;                          // 0x006756a4: beq $v1, $v0, 0x6756c0
    s0 = a0;                                                    // 0x006756a8: move $s0, $a0
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x006756ac: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x006756b0: lwc1 $f13, 0xbe8($s0)
    a2 = *(uint8_t*)((s0) + 0xd6d);                             // 0x006756b4: lbu $a2, 0xd6d($s0)
    func_006129c0();  // 6129c0                                 // 0x006756b8: jal 0x6129c0
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x006756bc: lwc1 $f12, 0xbe4($s0)
label_0x6756c0:
    v0 = 1;                                                     // 0x006756c0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006756c4: move $a0, $s0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006756c8: sb $v0, 1($s0)
    func_00612150();  // 612150                                 // 0x006756cc: jal 0x612150
    a1 = 0xfa0;                                                 // 0x006756d0: addiu $a1, $zero, 0xfa0
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006756d4: lbu $v1, 4($s0)
    v0 = 0x72 << 16;                                            // 0x006756d8: lui $v0, 0x72
    v0 = 0x00726820;  // v0 + 0x6820                            // 0x006756dc: addiu $v0, $v0, 0x6820
    v1 = v1 << 2;                                               // 0x006756e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006756e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006756e8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006756ec: jalr $v0
    a0 = s0;                                                    // 0x006756f0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006756f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006756f8: lq $s0, 0($sp)
    return;                                                     // 0x006756fc: jr $ra
    sp = sp + 0x20;                                             // 0x00675700: addiu $sp, $sp, 0x20
}