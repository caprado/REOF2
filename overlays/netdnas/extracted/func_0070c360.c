void func_0070c360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070c360: addiu $sp, $sp, -0x10
    a3 = a0 + 0x3f;                                             // 0x0070c364: addiu $a3, $a0, 0x3f
    *(uint64_t*)(sp) = ra;                                      // 0x0070c368: sd $ra, 0($sp)
    a2 = (a0 < 0) ? 1 : 0;                                      // 0x0070c36c: slti $a2, $a0, 0
    t0 = a1;                                                    // 0x0070c370: move $t0, $a1
    v0 = a0;                                                    // 0x0070c374: move $v0, $a0
    if (a2 != 0) v0 = a3;                                       // 0x0070c378: movn $v0, $a3, $a2
    v1 = *(int32_t*)((t0) + 4);                                 // 0x0070c37c: lw $v1, 4($t0)
    v0 = v0 >> 6;                                               // 0x0070c380: sra $v0, $v0, 6
    a3 = v0 << 3;                                               // 0x0070c384: sll $a3, $v0, 3
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x0070c388: slt $v1, $v0, $v1
    v0 = v0 << 6;                                               // 0x0070c38c: sll $v0, $v0, 6
    if (v1 == 0) goto label_0x70c3c4;                           // 0x0070c390: beqz $v1, 0x70c3c4
    a2 = a0 - v0;                                               // 0x0070c394: subu $a2, $a0, $v0
    a0 = *(int32_t*)((t0) + 8);                                 // 0x0070c398: lw $a0, 8($t0)
    v0 = 1;                                                     // 0x0070c39c: addiu $v0, $zero, 1
    v0 = v0 << a2;                                              // 0x0070c3a0: dsllv $v0, $v0, $a2
    a0 = a3 + a0;                                               // 0x0070c3a4: addu $a0, $a3, $a0
    v0 = ~v0;                                                   // 0x0070c3a8: not $v0, $v0
    v1 = *(int64_t*)(a0);                                       // 0x0070c3ac: ld $v1, 0($a0)
    v1 = v1 & v0;                                               // 0x0070c3b0: and $v1, $v1, $v0
    *(uint64_t*)(a0) = v1;                                      // 0x0070c3b4: sd $v1, 0($a0)
    a0 = *(int32_t*)((t0) + 4);                                 // 0x0070c3b8: lw $a0, 4($t0)
    func_00710788();  // 710788                                 // 0x0070c3bc: jal 0x710788
    a0 = a0 + -1;                                               // 0x0070c3c0: addiu $a0, $a0, -1
label_0x70c3c4:
    v0 = 0;                                                     // 0x0070c3c4: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0070c3c8: ld $ra, 0($sp)
    return;                                                     // 0x0070c3cc: jr $ra
    sp = sp + 0x10;                                             // 0x0070c3d0: addiu $sp, $sp, 0x10
}