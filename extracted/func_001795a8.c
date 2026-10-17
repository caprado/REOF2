void func_001795a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001795a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001795ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001795b0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001795b4: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001795b8: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x001795bc: lw $v0, 4($a0)
    func_00178f58();  // 178f58                                 // 0x001795c0: jal 0x178f58
    s0 = v0 + 0x80;                                             // 0x001795c4: addiu $s0, $v0, 0x80
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x1795e0; } // 0x001795c8: beqzl $v0, 0x1795e0
    /* (delay slot executed only when the branch above is taken) */  // 0x001795cc: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x001795d0: lw $v1, 0xc($s0)
    v0 = 1;                                                     // 0x001795d4: addiu $v0, $zero, 1
    *(uint32_t*)(s1) = v1;                                      // 0x001795d8: sw $v1, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x001795dc: ld $s0, 0($sp)
label_0x1795e0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001795e0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001795e4: ld $ra, 0x10($sp)
    return;                                                     // 0x001795e8: jr $ra
    sp = sp + 0x20;                                             // 0x001795ec: addiu $sp, $sp, 0x20
}