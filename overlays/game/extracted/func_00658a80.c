void func_00658a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00658a80: addiu $sp, $sp, -0x30
    a1 = 0x72 << 16;                                            // 0x00658a84: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658a88: sd $ra, 0x10($sp)
    a1 = 0x00720238;  // a1 + 0x238                             // 0x00658a8c: addiu $a1, $a1, 0x238
    *(vec128_t*)(sp) = s0;                                      // 0x00658a90: sq $s0, 0($sp)
    v1 = sp + 0x20;                                             // 0x00658a94: addiu $v1, $sp, 0x20
    v0 = g_00720238;  // Global at 0x00720238                   // 0x00658a98: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00658a9c: lwc1 $f0, 8($a1)
    *(uint64_t*)(v1) = v0;                                      // 0x00658aa0: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00658aa4: swc1 $f0, 8($v1)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00658aa8: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x00658aac: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x00658ab0: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x00658ab4: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00658ab8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00658abc: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x00658ac0: lbu $v0, 5($a0)
    v0 = v0 << 2;                                               // 0x00658ac4: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00658ac8: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x00658acc: lw $v0, 0x20($v0)
    /* call function at address in v0 */                        // 0x00658ad0: jalr $v0
    s0 = a0;                                                    // 0x00658ad4: move $s0, $a0
    func_00659200();  // 659200                                 // 0x00658ad8: jal 0x659200
    a0 = s0;                                                    // 0x00658adc: move $a0, $s0
    v1 = 1;                                                     // 0x00658ae0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00658ae4: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658ae8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00658aec: lq $s0, 0($sp)
    return;                                                     // 0x00658af0: jr $ra
    sp = sp + 0x30;                                             // 0x00658af4: addiu $sp, $sp, 0x30
}