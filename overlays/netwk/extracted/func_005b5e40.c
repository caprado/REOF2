void func_005b5e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b5e40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b5e44: sd $ra, 0($sp)
    func_00549280();  // 549280                                 // 0x005b5e48: jal 0x549280
    /* nop */                                                   // 0x005b5e4c: nop 
    if (v0 == 0) goto label_0x5b5e6c;                           // 0x005b5e50: beqz $v0, 0x5b5e6c
    a0 = 1;                                                     // 0x005b5e54: addiu $a0, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005b5e58: lui $v1, 0x5b
    *(uint8_t*)(v0) = a0;                                       // 0x005b5e5c: sb $a0, 0($v0)
    v1 = 0x005b5e80;  // v1 + 0x5e80                            // 0x005b5e60: addiu $v1, $v1, 0x5e80
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005b5e64: sb $zero, 1($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b5e68: sw $v1, 0xc($v0)
label_0x5b5e6c:
    ra = *(int64_t*)(sp);                                       // 0x005b5e6c: ld $ra, 0($sp)
    return;                                                     // 0x005b5e70: jr $ra
    sp = sp + 0x10;                                             // 0x005b5e74: addiu $sp, $sp, 0x10
}