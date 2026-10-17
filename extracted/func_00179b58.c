void func_00179b58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179b58: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179b5c: sd $s0, 0($sp)
    s0 = a1 & 0xff;                                             // 0x00179b60: andi $s0, $a1, 0xff
    a1 = s0;                                                    // 0x00179b64: move $a1, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00179b68: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00179b6c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00179b70: sd $ra, 0x18($sp)
    func_00179a18();  // 179a18                                 // 0x00179b74: jal 0x179a18
    s2 = a2;                                                    // 0x00179b78: move $s2, $a2
    s1 = v0;                                                    // 0x00179b7c: move $s1, $v0
    if (s1 == 0) goto label_0x179ba8;                           // 0x00179b80: beqz $s1, 0x179ba8
    a0 = s0;                                                    // 0x00179b84: move $a0, $s0
    func_0017a298();  // 17a298                                 // 0x00179b88: jal 0x17a298
    /* nop */                                                   // 0x00179b8c: nop 
    v1 = 0xc0;                                                  // 0x00179b90: addiu $v1, $zero, 0xc0
    if (v0 != v1) goto label_0x179ba8;                          // 0x00179b94: bne $v0, $v1, 0x179ba8
    v0 = 0;                                                     // 0x00179b98: move $v0, $zero
    v1 = *(uint8_t*)((s1) + 0x1b);                              // 0x00179b9c: lbu $v1, 0x1b($s1)
    v0 = 1;                                                     // 0x00179ba0: addiu $v0, $zero, 1
    *(uint32_t*)(s2) = v1;                                      // 0x00179ba4: sw $v1, 0($s2)
label_0x179ba8:
    s0 = *(int64_t*)(sp);                                       // 0x00179ba8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179bac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00179bb0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00179bb4: ld $ra, 0x18($sp)
    return;                                                     // 0x00179bb8: jr $ra
    sp = sp + 0x20;                                             // 0x00179bbc: addiu $sp, $sp, 0x20
}