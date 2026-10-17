void func_00579820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579820: addiu $sp, $sp, -0x20
    a2 = 8;                                                     // 0x00579824: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579828: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057982c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x00579830: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x00579834: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x00579838: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x0057983c: jal 0x6129c0
    s0 = a0;                                                    // 0x00579840: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00579844: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x579868;                           // 0x00579848: bnez $v0, 0x579868
    v1 = 1;                                                     // 0x0057984c: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x00579850: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00579854: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x00579858: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0057985c: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x00579860: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x00579864: sb $v0, 0xce7($s0)
label_0x579868:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00579868: lbu $v1, 9($s0)
    v0 = 0x00249750;  // gp-0x79a0                              // 0x0057986c: addiu $v0, $gp, -0x79a0
    v1 = v1 << 2;                                               // 0x00579870: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00579874: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00579878: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0057987c: jalr $v0
    a0 = s0;                                                    // 0x00579880: move $a0, $s0
    a0 = s0;                                                    // 0x00579884: move $a0, $s0
    func_0057a790();  // 57a790                                 // 0x00579888: jal 0x57a790
    a1 = 0;                                                     // 0x0057988c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579890: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579894: lq $s0, 0($sp)
    return;                                                     // 0x00579898: jr $ra
    sp = sp + 0x20;                                             // 0x0057989c: addiu $sp, $sp, 0x20
}