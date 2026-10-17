void func_006eeeb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eeeb8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eeebc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eeec0: sd $ra, 0x10($sp)
    func_006eef08();  // 6eef08                                 // 0x006eeec4: jal 0x6eef08
    s0 = a0;                                                    // 0x006eeec8: move $s0, $a0
    a1 = v0;                                                    // 0x006eeecc: move $a1, $v0
    if (a1 <= 0) goto label_0x6eeef8;                           // 0x006eeed0: blez $a1, 0x6eeef8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eeed4: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eeed8: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x006eeedc: lw $v0, 0x48($v1)
    v0 = v0 + a1;                                               // 0x006eeee0: addu $v0, $v0, $a1
    *(uint32_t*)((v1) + 0x48) = v0;                             // 0x006eeee4: sw $v0, 0x48($v1)
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x006eeee8: lw $a0, 0x50($s0)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006eeeec: lw $v0, 0x54($a0)
    v0 = v0 - a1;                                               // 0x006eeef0: subu $v0, $v0, $a1
    *(uint32_t*)((a0) + 0x54) = v0;                             // 0x006eeef4: sw $v0, 0x54($a0)
label_0x6eeef8:
    v0 = a1;                                                    // 0x006eeef8: move $v0, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006eeefc: ld $s0, 0($sp)
    return;                                                     // 0x006eef00: jr $ra
    sp = sp + 0x20;                                             // 0x006eef04: addiu $sp, $sp, 0x20
}