void func_00565350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00565350: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00565354: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00565358: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056535c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00565360: move $s0, $a0
    if (s0 == 0) goto label_0x5653c0;                           // 0x00565364: beqz $s0, 0x5653c0
    s1 = a1;                                                    // 0x00565368: move $s1, $a1
    *(uint16_t*)((s0) + 0x36) = s1;                             // 0x0056536c: sh $s1, 0x36($s0)
    func_00588cc0();  // 588cc0                                 // 0x00565370: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 0x240);                             // 0x00565374: lbu $a0, 0x240($s0)
    v1 = *(int8_t*)((v0) + 0x14);                               // 0x00565378: lb $v1, 0x14($v0)
    a1 = (int64_t)s1 << 0x30;                                   // 0x0056537c: dsll32 $a1, $s1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00565380: dsra32 $a1, $a1, 0x10
    a0 = s0;                                                    // 0x00565384: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x00565388: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x0056538c: sll $v1, $v1, 2
    v0 = 0x00717d30;  // v0 + 0x7d30                            // 0x00565390: addiu $v0, $v0, 0x7d30
    v0 = v0 + v1;                                               // 0x00565394: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00565398: lw $v0, 0($v0)
    func_00345610();  // 345610                                 // 0x0056539c: jal 0x345610
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x005653a0: sw $v0, 0x14($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005653a4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005653a8: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x5653bc;                            // 0x005653ac: bltz $v1, 0x5653bc
    v1 = 1;                                                     // 0x005653b0: addiu $v1, $zero, 1
    goto label_0x5653c0;                                        // 0x005653b4: b 0x5653c0
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005653b8: sb $v1, 1($s0)
label_0x5653bc:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005653bc: sb $zero, 1($s0)
label_0x5653c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005653c0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005653c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005653c8: lq $s0, 0($sp)
    return;                                                     // 0x005653cc: jr $ra
    sp = sp + 0x30;                                             // 0x005653d0: addiu $sp, $sp, 0x30
}