void func_00179f58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179f58: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179f5c: sd $s0, 0($sp)
    s0 = a1 & 0xff;                                             // 0x00179f60: andi $s0, $a1, 0xff
    a1 = s0;                                                    // 0x00179f64: move $a1, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00179f68: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00179f6c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00179f70: sd $ra, 0x18($sp)
    func_00179a18();  // 179a18                                 // 0x00179f74: jal 0x179a18
    s2 = a2;                                                    // 0x00179f78: move $s2, $a2
    s1 = v0;                                                    // 0x00179f7c: move $s1, $v0
    a0 = s0;                                                    // 0x00179f80: move $a0, $s0
    if (s1 == 0) goto label_0x179fb0;                           // 0x00179f84: beqz $s1, 0x179fb0
    a1 = s1;                                                    // 0x00179f88: move $a1, $s1
    func_0017a258();  // 17a258                                 // 0x00179f8c: jal 0x17a258
    /* nop */                                                   // 0x00179f90: nop 
    if (v0 == 0) goto label_0x179fb4;                           // 0x00179f94: beqz $v0, 0x179fb4
    s0 = *(int64_t*)(sp);                                       // 0x00179f98: ld $s0, 0($sp)
    v1 = *(uint8_t*)((s1) + 0x23);                              // 0x00179f9c: lbu $v1, 0x23($s1)
    v0 = 1;                                                     // 0x00179fa0: addiu $v0, $zero, 1
    v1 = v1 & 0x10;                                             // 0x00179fa4: andi $v1, $v1, 0x10
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x00179fa8: sltu $v1, $zero, $v1
    *(uint32_t*)(s2) = v1;                                      // 0x00179fac: sw $v1, 0($s2)
label_0x179fb0:
    s0 = *(int64_t*)(sp);                                       // 0x00179fb0: ld $s0, 0($sp)
label_0x179fb4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179fb4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00179fb8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00179fbc: ld $ra, 0x18($sp)
    return;                                                     // 0x00179fc0: jr $ra
    sp = sp + 0x20;                                             // 0x00179fc4: addiu $sp, $sp, 0x20
}