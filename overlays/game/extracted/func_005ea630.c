void func_005ea630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ea630: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005ea634: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ea638: sd $ra, 0x10($sp)
    a2 = 0x18;                                                  // 0x005ea63c: addiu $a2, $zero, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x005ea640: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc4a) = v0;                             // 0x005ea644: sb $v0, 0xc4a($a0)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x005ea648: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x005ea64c: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x005ea650: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x005ea654: jal 0x6129c0
    s0 = a0;                                                    // 0x005ea658: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005ea65c: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005ea660: lui $v0, 0x72
    v0 = 0x0071ceb0;  // v0 + -0x3150                           // 0x005ea664: addiu $v0, $v0, -0x3150
    v1 = v1 << 2;                                               // 0x005ea668: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ea66c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ea670: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005ea674: jalr $v0
    a0 = s0;                                                    // 0x005ea678: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea67c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ea680: lq $s0, 0($sp)
    return;                                                     // 0x005ea684: jr $ra
    sp = sp + 0x20;                                             // 0x005ea688: addiu $sp, $sp, 0x20
}