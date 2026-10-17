void func_006dbdd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dbdd8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006dbddc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006dbde0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dbde4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006dbde8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbdec: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dbdf0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dbdf4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006dbdf8: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dbdfc: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006dbe00: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dbe04: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006dbe08: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dbe0c: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6dbe68;                           // 0x006dbe10: beqz $v0, 0x6dbe68
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006dbe14: sd $ra, 0x38($sp)
    s2 = 0xff << 16;                                            // 0x006dbe18: lui $s2, 0xff
    s6 = 0xff00 << 16;                                          // 0x006dbe1c: lui $s6, 0xff00
    s2 = 0x00ffffff;  // s2 | 0xffff                            // 0x006dbe20: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x006dbe24: subu $a0, $s0, $s5
label_0x6dbe28:
    a1 = s4;                                                    // 0x006dbe28: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006dbe2c: jal 0x6db330
    a2 = s3;                                                    // 0x006dbe30: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dbe5c; }          // 0x006dbe34: blezl $v0, 0x6dbe5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbe38: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006dbe3c: lw $v0, 0($s0)
    v1 = v0 << 0x18;                                            // 0x006dbe40: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006dbe44: sra $v0, $v0, 8
    v0 = v0 & s2;                                               // 0x006dbe48: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x006dbe4c: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x006dbe50: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006dbe54: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006dbe58: addiu $s0, $s0, 4
label_0x6dbe5c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbe5c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dbe28;                           // 0x006dbe60: bnez $v0, 0x6dbe28
    a0 = s0 - s5;                                               // 0x006dbe64: subu $a0, $s0, $s5
label_0x6dbe68:
    s0 = *(int64_t*)(sp);                                       // 0x006dbe68: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dbe6c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dbe70: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dbe74: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dbe78: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dbe7c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dbe80: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dbe84: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006dbe88: ld $ra, 0x38($sp)
    return;                                                     // 0x006dbe8c: jr $ra
    sp = sp + 0x40;                                             // 0x006dbe90: addiu $sp, $sp, 0x40
}