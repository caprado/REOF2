void func_006c0908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c0908: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c090c: sd $ra, 0x30($sp)
    func_006def58();  // 6def58                                 // 0x006c0910: jal 0x6def58
    a0 = 8;                                                     // 0x006c0914: addiu $a0, $zero, 8
    a0 = v0;                                                    // 0x006c0918: move $a0, $v0
    if (a0 == 0) goto label_0x6c0930;                           // 0x006c091c: beqz $a0, 0x6c0930
    v1 = -1;                                                    // 0x006c0920: addiu $v1, $zero, -1
    *(uint32_t*)(a0) = v1;                                      // 0x006c0924: sw $v1, 0($a0)
    goto label_0x6c0954;                                        // 0x006c0928: b 0x6c0954
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006c092c: sw $zero, 4($a0)
label_0x6c0930:
    v0 = 0xd6;                                                  // 0x006c0930: addiu $v0, $zero, 0xd6
    a0 = 0xd;                                                   // 0x006c0934: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006c0938: sw $v0, 0x2c($sp)
    a1 = 0x77;                                                  // 0x006c093c: addiu $a1, $zero, 0x77
    a2 = 0x21;                                                  // 0x006c0940: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006c0944: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c0948: jal 0x6d3230
    t0 = 0;                                                     // 0x006c094c: move $t0, $zero
    v0 = 0;                                                     // 0x006c0950: move $v0, $zero
label_0x6c0954:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c0954: ld $ra, 0x30($sp)
    return;                                                     // 0x006c0958: jr $ra
    sp = sp + 0x40;                                             // 0x006c095c: addiu $sp, $sp, 0x40
}