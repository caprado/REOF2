void func_0054d140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054d140: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054d144: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054d148: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d14c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054d150: move $s1, $a0
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054d154: lw $a0, -0x607c($gp)
    v1 = *(int32_t*)((a0) + 0x2264);                            // 0x0054d158: lw $v1, 0x2264($a0)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0054d15c: sltu $at, $a1, $v1
    if (at == 0) goto label_0x54d194;                           // 0x0054d160: beqz $at, 0x54d194
    /* nop */                                                   // 0x0054d164: nop 
    s0 = *(int32_t*)((a0) + 0x2260);                            // 0x0054d168: lw $s0, 0x2260($a0)
    v0 = a1 << 4;                                               // 0x0054d16c: sll $v0, $a1, 4
    v0 = v0 + a1;                                               // 0x0054d170: addu $v0, $v0, $a1
    v0 = v0 << 3;                                               // 0x0054d174: sll $v0, $v0, 3
    a1 = s1 + 0xb0;                                             // 0x0054d178: addiu $a1, $s1, 0xb0
    s0 = s0 + v0;                                               // 0x0054d17c: addu $s0, $s0, $v0
    func_001c15a0();  // 1c15a0                                 // 0x0054d180: jal 0x1c15a0
    a0 = s0 + 8;                                                // 0x0054d184: addiu $a0, $s0, 8
    a0 = s0 + 0x48;                                             // 0x0054d188: addiu $a0, $s0, 0x48
    func_001c15a0();  // 1c15a0                                 // 0x0054d18c: jal 0x1c15a0
    a1 = s1 + 0x1b0;                                            // 0x0054d190: addiu $a1, $s1, 0x1b0
label_0x54d194:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054d194: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d198: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d19c: lq $s0, 0($sp)
    return;                                                     // 0x0054d1a0: jr $ra
    sp = sp + 0x30;                                             // 0x0054d1a4: addiu $sp, $sp, 0x30
}