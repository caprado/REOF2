void func_006deaf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006deaf8: addiu $sp, $sp, -0x30
    v0 = 0x71 << 16;                                            // 0x006deafc: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006deb00: sd $s1, 0x10($sp)
    a0 = 9;                                                     // 0x006deb04: addiu $a0, $zero, 9
    s1 = 0x0070c598;  // v0 + -0x3a68                           // 0x006deb08: addiu $s1, $v0, -0x3a68
    *(uint64_t*)(sp) = s0;                                      // 0x006deb0c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006deb10: sd $ra, 0x20($sp)
    a1 = 0x18;                                                  // 0x006deb14: addiu $a1, $zero, 0x18
    a2 = s1;                                                    // 0x006deb18: move $a2, $s1
    func_006dec68();  // 6dec68                                 // 0x006deb1c: jal 0x6dec68
    a3 = 0xc4;                                                  // 0x006deb20: addiu $a3, $zero, 0xc4
    v0 = 0x70 << 16;                                            // 0x006deb24: lui $v0, 0x70
    v0 = *(int32_t*)((v0) + 0x767c);                            // 0x006deb28: lw $v0, 0x767c($v0)
    if (v0 == 0) goto label_0x6deb3c;                           // 0x006deb2c: beqz $v0, 0x6deb3c
    s0 = 0x1b;                                                  // 0x006deb30: addiu $s0, $zero, 0x1b
    v0 = *(int32_t*)(v0);                                       // 0x006deb34: lw $v0, 0($v0)
    s0 = v0 + 0x1b;                                             // 0x006deb38: addiu $s0, $v0, 0x1b
label_0x6deb3c:
    a2 = s1;                                                    // 0x006deb3c: move $a2, $s1
    a0 = 0xa;                                                   // 0x006deb40: addiu $a0, $zero, 0xa
    a1 = 0x18;                                                  // 0x006deb44: addiu $a1, $zero, 0x18
    func_006dec68();  // 6dec68                                 // 0x006deb48: jal 0x6dec68
    a3 = 0xca;                                                  // 0x006deb4c: addiu $a3, $zero, 0xca
    v0 = s0;                                                    // 0x006deb50: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006deb54: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006deb58: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006deb5c: ld $s0, 0($sp)
    return;                                                     // 0x006deb60: jr $ra
    sp = sp + 0x30;                                             // 0x006deb64: addiu $sp, $sp, 0x30
}