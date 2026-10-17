void func_00167160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 3;                                               // 0x00167160: sll $v0, $a1, 3
    sp = sp + -0x30;                                            // 0x00167164: addiu $sp, $sp, -0x30
    v0 = v0 - a1;                                               // 0x00167168: subu $v0, $v0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016716c: sd $s0, 0x10($sp)
    v0 = v0 << 2;                                               // 0x00167170: sll $v0, $v0, 2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00167174: sd $s1, 0x18($sp)
    v0 = v0 + a1;                                               // 0x00167178: addu $v0, $v0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016717c: sd $s2, 0x20($sp)
    v0 = v0 << 2;                                               // 0x00167180: sll $v0, $v0, 2
    s1 = a3;                                                    // 0x00167184: move $s1, $a3
    s0 = a0 + v0;                                               // 0x00167188: addu $s0, $a0, $v0
    a0 = sp;                                                    // 0x0016718c: move $a0, $sp
    s2 = a2;                                                    // 0x00167190: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00167194: sd $ra, 0x28($sp)
    func_00169b88();  // 169b88                                 // 0x00167198: jal 0x169b88
    s0 = s0 + 0x1168;                                           // 0x0016719c: addiu $s0, $s0, 0x1168
    *(uint32_t*)((s0) + 4) = s1;                                // 0x001671a0: sw $s1, 4($s0)
    a0 = sp;                                                    // 0x001671a4: move $a0, $sp
    func_00169ba0();  // 169ba0                                 // 0x001671a8: jal 0x169ba0
    *(uint32_t*)(s0) = s2;                                      // 0x001671ac: sw $s2, 0($s0)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001671b0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001671b4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001671b8: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x001671bc: ld $ra, 0x28($sp)
    return;                                                     // 0x001671c0: jr $ra
    sp = sp + 0x30;                                             // 0x001671c4: addiu $sp, $sp, 0x30
}