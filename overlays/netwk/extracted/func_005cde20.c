void func_005cde20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cde20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cde24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cde28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cde2c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cde30: move $s1, $a0
    func_00549280();  // 549280                                 // 0x005cde34: jal 0x549280
    s0 = a1;                                                    // 0x005cde38: move $s0, $a1
    if (v0 == 0) goto label_0x5cde60;                           // 0x005cde3c: beqz $v0, 0x5cde60
    a0 = 1;                                                     // 0x005cde40: addiu $a0, $zero, 1
    v1 = 0x5d << 16;                                            // 0x005cde44: lui $v1, 0x5d
    *(uint8_t*)(v0) = a0;                                       // 0x005cde48: sb $a0, 0($v0)
    v1 = 0x005cde80;  // v1 + -0x2180                           // 0x005cde4c: addiu $v1, $v1, -0x2180
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005cde50: sb $zero, 1($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005cde54: sb $s0, 3($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005cde58: sw $v1, 0xc($v0)
    *(uint32_t*)((v0) + 0x10) = s1;                             // 0x005cde5c: sw $s1, 0x10($v0)
label_0x5cde60:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cde60: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cde64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cde68: lq $s0, 0($sp)
    return;                                                     // 0x005cde6c: jr $ra
    sp = sp + 0x30;                                             // 0x005cde70: addiu $sp, $sp, 0x30
}