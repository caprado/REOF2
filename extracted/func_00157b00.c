void func_00157b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00157b00: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00157b04: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x00157b08: move $s0, $a2
    s0 = s0 << 5;                                               // 0x00157b0c: sll $s0, $s0, 5
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00157b10: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00157b14: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00157b18: move $s2, $a1
    s1 = a0;                                                    // 0x00157b1c: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00157b20: sd $ra, 0x18($sp)
    func_00158088();  // 158088                                 // 0x00157b24: jal 0x158088
    s0 = s0 + 0x40;                                             // 0x00157b28: addiu $s0, $s0, 0x40
    a1 = 0xff02 << 16;                                          // 0x00157b2c: lui $a1, 0xff02
    s1 = s1 + s0;                                               // 0x00157b30: addu $s1, $s1, $s0
    a0 = 0;                                                     // 0x00157b34: move $a0, $zero
    if (v0 == 0) goto label_0x157b58;                           // 0x00157b38: beqz $v0, 0x157b58
    a1 = 0xff020202;  // a1 | 0x202                             // 0x00157b3c: ori $a1, $a1, 0x202
    s0 = *(int64_t*)(sp);                                       // 0x00157b40: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157b44: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00157b48: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00157b4c: ld $ra, 0x18($sp)
    return func_00157eb8();  // Tail call                       // 0x00157b50: j 0x157eb8
    sp = sp + 0x20;                                             // 0x00157b54: addiu $sp, $sp, 0x20
label_0x157b58:
    /* ldl $v1, 7($s1) */                                       // 0x00157b58: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x00157b5c: ldr $v1, 0($s1)
    /* ldl $a0, 0xf($s1) */                                     // 0x00157b60: ldl $a0, 0xf($s1)
    /* ldr $a0, 8($s1) */                                       // 0x00157b64: ldr $a0, 8($s1)
    /* ldl $a1, 0x17($s1) */                                    // 0x00157b68: ldl $a1, 0x17($s1)
    /* ldr $a1, 0x10($s1) */                                    // 0x00157b6c: ldr $a1, 0x10($s1)
    /* ldl $a2, 0x1f($s1) */                                    // 0x00157b70: ldl $a2, 0x1f($s1)
    /* ldr $a2, 0x18($s1) */                                    // 0x00157b74: ldr $a2, 0x18($s1)
    /* sdl $v1, 7($s2) */                                       // 0x00157b78: sdl $v1, 7($s2)
    /* sdr $v1, 0($s2) */                                       // 0x00157b7c: sdr $v1, 0($s2)
    /* sdl $a0, 0xf($s2) */                                     // 0x00157b80: sdl $a0, 0xf($s2)
    /* sdr $a0, 8($s2) */                                       // 0x00157b84: sdr $a0, 8($s2)
    /* sdl $a1, 0x17($s2) */                                    // 0x00157b88: sdl $a1, 0x17($s2)
    /* sdr $a1, 0x10($s2) */                                    // 0x00157b8c: sdr $a1, 0x10($s2)
    /* sdl $a2, 0x1f($s2) */                                    // 0x00157b90: sdl $a2, 0x1f($s2)
    s0 = *(int64_t*)(sp);                                       // 0x00157b94: ld $s0, 0($sp)
    /* sdr $a2, 0x18($s2) */                                    // 0x00157b98: sdr $a2, 0x18($s2)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00157b9c: ld $ra, 0x18($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157ba0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00157ba4: ld $s2, 0x10($sp)
    return;                                                     // 0x00157ba8: jr $ra
    sp = sp + 0x20;                                             // 0x00157bac: addiu $sp, $sp, 0x20
}