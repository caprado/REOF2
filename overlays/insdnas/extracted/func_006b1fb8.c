void func_006b1fb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b1fb8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b1fbc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b1fc0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1fc4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b1fc8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b1fcc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1fd0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1fd4: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006b1fd8: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b1fdc: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006b1fe0: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b1fe4: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006b1fe8: move $s2, $t0
    if (v0 == 0) goto label_0x6b203c;                           // 0x006b1fec: beqz $v0, 0x6b203c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b1ff0: sd $ra, 0x30($sp)
    s5 = -0x100;                                                // 0x006b1ff4: addiu $s5, $zero, -0x100
    a0 = s0 - s4;                                               // 0x006b1ff8: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006b1ffc: nop 
label_0x6b2000:
    a1 = s3;                                                    // 0x006b2000: move $a1, $s3
    func_006b1c48();  // 6b1c48                                 // 0x006b2004: jal 0x6b1c48
    a2 = s2;                                                    // 0x006b2008: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b2030; }          // 0x006b200c: blezl $v0, 0x6b2030
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2010: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006b2014: lw $v1, 0($s0)
    v0 = v1 << 8;                                               // 0x006b2018: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006b201c: srl $v1, $v1, 0x18
    v0 = v0 & s5;                                               // 0x006b2020: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x006b2024: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006b2028: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b202c: addiu $s0, $s0, 4
label_0x6b2030:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2030: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b2000;                           // 0x006b2034: bnez $v0, 0x6b2000
    a0 = s0 - s4;                                               // 0x006b2038: subu $a0, $s0, $s4
label_0x6b203c:
    s0 = *(int64_t*)(sp);                                       // 0x006b203c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b2040: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2044: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2048: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b204c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b2050: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2054: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2058: ld $ra, 0x30($sp)
    return;                                                     // 0x006b205c: jr $ra
    sp = sp + 0x40;                                             // 0x006b2060: addiu $sp, $sp, 0x40
}