void func_006c3d78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3d78: addiu $sp, $sp, -0x20
    a2 = 0x6e << 16;                                            // 0x006c3d7c: lui $a2, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3d80: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006c3d84: move $s0, $a0
    a2 = 0x006da520;  // a2 + -0x5ae0                           // 0x006c3d88: addiu $a2, $a2, -0x5ae0
    a0 = a1;                                                    // 0x006c3d8c: move $a0, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c3d90: sd $ra, 0x18($sp)
    func_006bca88();  // 6bca88                                 // 0x006c3d94: jal 0x6bca88
    a1 = sp;                                                    // 0x006c3d98: move $a1, $sp
    if (v0 != 0) goto label_0x6c3dc4;                           // 0x006c3d9c: bnez $v0, 0x6c3dc4
    a1 = 8;                                                     // 0x006c3da0: addiu $a1, $zero, 8
    a0 = *(int32_t*)(sp);                                       // 0x006c3da4: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c3da8: lw $v1, 4($a0)
    if (v1 == a1) { v1 = *(int32_t*)(a0); goto label_0x6c3dc0; }  // 0x006c3dac: beql $v1, $a1, 0x6c3dc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3db0: lw $v1, 0($a0)
    goto label_0x6c3dc4;                                        // 0x006c3db4: b 0x6c3dc4
    v0 = 0x21e;                                                 // 0x006c3db8: addiu $v0, $zero, 0x21e
    /* nop */                                                   // 0x006c3dbc: nop 
label_0x6c3dc0:
    *(uint32_t*)(s0) = v1;                                      // 0x006c3dc0: sw $v1, 0($s0)
label_0x6c3dc4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c3dc4: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c3dc8: ld $ra, 0x18($sp)
    return;                                                     // 0x006c3dcc: jr $ra
    sp = sp + 0x20;                                             // 0x006c3dd0: addiu $sp, $sp, 0x20
}