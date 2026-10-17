void func_00136d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00136d60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00136d64: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00136d68: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00136d6c: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x00136d70: move $s0, $zero
    if (s1 != 0) goto label_0x136d90;                           // 0x00136d74: bnez $s1, 0x136d90
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00136d78: sd $ra, 0x10($sp)
    a0 = 0x22 << 16;                                            // 0x00136d7c: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00136d80: jal 0x134ec0
    a0 = 0x00224c60;  // a0 + 0x4c60                            // 0x00136d84: addiu $a0, $a0, 0x4c60
    goto label_0x136de4;                                        // 0x00136d88: b 0x136de4
    v0 = 0;                                                     // 0x00136d8c: move $v0, $zero
label_0x136d90:
    v0 = *(int32_t*)(s1);                                       // 0x00136d90: lw $v0, 0($s1)
    v0 = *(int32_t*)((v0) + 0x60);                              // 0x00136d94: lw $v0, 0x60($v0)
    if (v0 == 0) goto label_0x136de0;                           // 0x00136d98: beqz $v0, 0x136de0
    a1 = 0xc8;                                                  // 0x00136d9c: addiu $a1, $zero, 0xc8
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00136da0: lw $a0, 4($s1)
    a2 = 0;                                                     // 0x00136da4: move $a2, $zero
    /* call function at address in v0 */                        // 0x00136da8: jalr $v0
    a3 = 0;                                                     // 0x00136dac: move $a3, $zero
    v1 = *(int32_t*)(s1);                                       // 0x00136db0: lw $v1, 0($s1)
    s0 = v0;                                                    // 0x00136db4: move $s0, $v0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00136db8: lw $a0, 4($s1)
    v0 = *(int32_t*)((v1) + 0x60);                              // 0x00136dbc: lw $v0, 0x60($v1)
    a1 = 0xc9;                                                  // 0x00136dc0: addiu $a1, $zero, 0xc9
    a2 = 0;                                                     // 0x00136dc4: move $a2, $zero
    /* call function at address in v0 */                        // 0x00136dc8: jalr $v0
    a3 = 0;                                                     // 0x00136dcc: move $a3, $zero
    s0 = (int64_t)s0 << 0x20;                                   // 0x00136dd0: dsll32 $s0, $s0, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00136dd4: dsll32 $v0, $v0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00136dd8: dsrl32 $v0, $v0, 0
    s0 = s0 + v0;  // 64-bit                                    // 0x00136ddc: daddu $s0, $s0, $v0
label_0x136de0:
    v0 = s0;                                                    // 0x00136de0: move $v0, $s0
label_0x136de4:
    s0 = *(int64_t*)(sp);                                       // 0x00136de4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00136de8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00136dec: ld $ra, 0x10($sp)
    return;                                                     // 0x00136df0: jr $ra
    sp = sp + 0x20;                                             // 0x00136df4: addiu $sp, $sp, 0x20
}