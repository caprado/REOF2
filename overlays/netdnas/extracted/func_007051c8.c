void func_007051c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007051c8: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x007051cc: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x007051d0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007051d4: move $s0, $a0
    if (s0 == 0) goto label_0x705244;                           // 0x007051d8: beqz $s0, 0x705244
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007051dc: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x007051e0: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x705200;                           // 0x007051e4: beqz $v0, 0x705200
    a0 = v0;                                                    // 0x007051e8: move $a0, $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x007051ec: lw $a2, 0xc($s0)
    func_00714288();  // 714288                                 // 0x007051f0: jal 0x714288
    a1 = 0;                                                     // 0x007051f4: move $a1, $zero
    func_007143c0();  // 7143c0                                 // 0x007051f8: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x007051fc: lw $a0, 8($s0)
label_0x705200:
    a0 = *(int32_t*)(s0);                                       // 0x00705200: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x705224; }  // 0x00705204: beqzl $a0, 0x705224
    /* (delay slot executed only when the branch above is taken) */  // 0x00705208: lw $a0, 4($s0)
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x0070520c: lw $a2, 0xc($s0)
    func_00714288();  // 714288                                 // 0x00705210: jal 0x714288
    a1 = 0;                                                     // 0x00705214: move $a1, $zero
    func_007143c0();  // 7143c0                                 // 0x00705218: jal 0x7143c0
    a0 = *(int32_t*)(s0);                                       // 0x0070521c: lw $a0, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00705220: lw $a0, 4($s0)
label_0x705224:
    if (a0 == 0) goto label_0x705244;                           // 0x00705224: beqz $a0, 0x705244
    v0 = 0;                                                     // 0x00705228: move $v0, $zero
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x0070522c: lw $a2, 0xc($s0)
    func_00714288();  // 714288                                 // 0x00705230: jal 0x714288
    a1 = 0;                                                     // 0x00705234: move $a1, $zero
    func_007143c0();  // 7143c0                                 // 0x00705238: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0070523c: lw $a0, 4($s0)
    v0 = 0;                                                     // 0x00705240: move $v0, $zero
label_0x705244:
    s0 = *(int64_t*)(sp);                                       // 0x00705244: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00705248: ld $ra, 8($sp)
    return;                                                     // 0x0070524c: jr $ra
    sp = sp + 0x10;                                             // 0x00705250: addiu $sp, $sp, 0x10
}