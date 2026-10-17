void func_005518e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005518e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005518e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005518e8: sq $s0, 0($sp)
    func_00549280();  // 549280                                 // 0x005518ec: jal 0x549280
    s0 = a0;                                                    // 0x005518f0: move $s0, $a0
    if (v0 == 0) goto label_0x551910;                           // 0x005518f4: beqz $v0, 0x551910
    a0 = 1;                                                     // 0x005518f8: addiu $a0, $zero, 1
    v1 = 0x55 << 16;                                            // 0x005518fc: lui $v1, 0x55
    v1 = 0x00551920;  // v1 + 0x1920                            // 0x00551900: addiu $v1, $v1, 0x1920
    *(uint8_t*)(v0) = a0;                                       // 0x00551904: sb $a0, 0($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00551908: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x0055190c: sb $s0, 3($v0)
label_0x551910:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551910: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551914: lq $s0, 0($sp)
    return;                                                     // 0x00551918: jr $ra
    sp = sp + 0x20;                                             // 0x0055191c: addiu $sp, $sp, 0x20
}