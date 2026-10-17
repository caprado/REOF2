void func_006cb0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cb0f0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006cb0f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cb0f8: sd $s1, 0x10($sp)
    s0 = a1;                                                    // 0x006cb0fc: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cb100: sd $ra, 0x20($sp)
    func_006fbfa0();  // 6fbfa0                                 // 0x006cb104: jal 0x6fbfa0
    s1 = 0;                                                     // 0x006cb108: move $s1, $zero
    a0 = v0;                                                    // 0x006cb10c: move $a0, $v0
    if (a0 == 0) goto label_0x6cb140;                           // 0x006cb110: beqz $a0, 0x6cb140
    v0 = s1;                                                    // 0x006cb114: move $v0, $s1
    if (s0 == 0) goto label_0x6cb144;                           // 0x006cb118: beqz $s0, 0x6cb144
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb11c: ld $ra, 0x20($sp)
    v0 = *(uint32_t*)(a0);                                      // 0x006cb120: lwu $v0, 0($a0)
    s1 = 1;                                                     // 0x006cb124: addiu $s1, $zero, 1
    *(uint64_t*)((s0) + 8) = v0;                                // 0x006cb128: sd $v0, 8($s0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cb12c: lw $v1, 8($a0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006cb130: sw $v1, 0x10($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cb134: lw $v0, 4($a0)
    *(uint32_t*)(s0) = v0;                                      // 0x006cb138: sw $v0, 0($s0)
    v0 = s1;                                                    // 0x006cb13c: move $v0, $s1
label_0x6cb140:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cb140: ld $ra, 0x20($sp)
label_0x6cb144:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cb144: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cb148: ld $s0, 0($sp)
    return;                                                     // 0x006cb14c: jr $ra
    sp = sp + 0x30;                                             // 0x006cb150: addiu $sp, $sp, 0x30
}