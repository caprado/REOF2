void func_00141248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00141248: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x0014124c: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00141250: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00141254: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00141258: sd $ra, 0x18($sp)
    a1 = sp;                                                    // 0x0014125c: move $a1, $sp
    a0 = 1;                                                     // 0x00141260: addiu $a0, $zero, 1
    a3 = 0;                                                     // 0x00141264: move $a3, $zero
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x00141268: lw $v0, 0x10($s0)
    t0 = 0;                                                     // 0x0014126c: move $t0, $zero
    func_00139120();  // 139120                                 // 0x00141270: jal 0x139120
    *(uint32_t*)(sp) = v0;                                      // 0x00141274: sw $v0, 0($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00141278: ld $ra, 0x18($sp)
    *(uint8_t*)(s0) = 0;                                        // 0x0014127c: sb $zero, 0($s0)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00141280: ld $s0, 0x10($sp)
    return;                                                     // 0x00141284: jr $ra
    sp = sp + 0x20;                                             // 0x00141288: addiu $sp, $sp, 0x20
}