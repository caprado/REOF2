void func_006cfda8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cfda8: addiu $sp, $sp, -0x30
    v0 = a3;                                                    // 0x006cfdac: move $v0, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cfdb0: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006cfdb4: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cfdb8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006cfdbc: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006cfdc0: sd $s1, 0x18($sp)
    s1 = a1 ^ s2;                                               // 0x006cfdc4: xor $s1, $a1, $s2
    t1 = v0 & 1;                                                // 0x006cfdc8: andi $t1, $v0, 1
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006cfdcc: sd $ra, 0x28($sp)
    a3 = sp + 8;                                                // 0x006cfdd0: addiu $a3, $sp, 8
    a2 = sp + 4;                                                // 0x006cfdd4: addiu $a2, $sp, 4
    a1 = sp;                                                    // 0x006cfdd8: move $a1, $sp
    t0 = s0 - s1;                                               // 0x006cfddc: subu $t0, $s0, $s1
    v1 = s0 + -0x14;                                            // 0x006cfde0: addiu $v1, $s0, -0x14
    if (t1 == 0) goto label_0x6cfdf0;                           // 0x006cfde4: beqz $t1, 0x6cfdf0
    a0 = (unsigned)v0 >> 1;                                     // 0x006cfde8: srl $a0, $v0, 1
    v1 = t0 + -0x14;                                            // 0x006cfdec: addiu $v1, $t0, -0x14
label_0x6cfdf0:
    if (t1 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6cfe30; } // 0x006cfdf0: bnezl $t1, 0x6cfe30
    /* (delay slot executed only when the branch above is taken) */  // 0x006cfdf4: sw $zero, 0($v1)
    *(uint32_t*)(v1) = v1;                                      // 0x006cfdf8: sw $v1, 0($v1)
    a1 = sp;                                                    // 0x006cfdfc: move $a1, $sp
    func_006cfe80();  // 6cfe80                                 // 0x006cfe00: jal 0x6cfe80
    a3 = sp + 8;                                                // 0x006cfe04: addiu $a3, $sp, 8
    a0 = s0;                                                    // 0x006cfe08: move $a0, $s0
    a2 = *(int32_t*)(sp);                                       // 0x006cfe0c: lw $a2, 0($sp)
    a1 = a0 + s1;                                               // 0x006cfe10: addu $a1, $a0, $s1
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006cfe14: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006cfe18: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006cfe1c: lw $t1, 8($sp)
    func_006d0708();  // 6d0708                                 // 0x006cfe20: jal 0x6d0708
    a2 = a0 - a2;                                               // 0x006cfe24: subu $a2, $a0, $a2
    goto label_0x6cfe58;                                        // 0x006cfe28: b 0x6cfe58
    /* nop */                                                   // 0x006cfe2c: nop 
label_0x6cfe30:
    func_006cfe80();  // 6cfe80                                 // 0x006cfe30: jal 0x6cfe80
    a2 = sp + 4;                                                // 0x006cfe34: addiu $a2, $sp, 4
    a0 = s0 - s1;                                               // 0x006cfe38: subu $a0, $s0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x006cfe3c: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x006cfe40: move $a1, $s0
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006cfe44: lw $t0, 4($sp)
    a3 = s2;                                                    // 0x006cfe48: move $a3, $s2
    t1 = *(int32_t*)((sp) + 8);                                 // 0x006cfe4c: lw $t1, 8($sp)
    func_006cffe0();  // 6cffe0                                 // 0x006cfe50: jal 0x6cffe0
    a2 = a0 - a2;                                               // 0x006cfe54: subu $a2, $a0, $a2
label_0x6cfe58:
    func_00114560();  // 114560                                 // 0x006cfe58: jal 0x114560
    a0 = 0;                                                     // 0x006cfe5c: move $a0, $zero
    func_00114560();  // 114560                                 // 0x006cfe60: jal 0x114560
    a0 = 2;                                                     // 0x006cfe64: addiu $a0, $zero, 2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cfe68: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006cfe6c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cfe70: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006cfe74: ld $ra, 0x28($sp)
    return;                                                     // 0x006cfe78: jr $ra
    sp = sp + 0x30;                                             // 0x006cfe7c: addiu $sp, $sp, 0x30
}