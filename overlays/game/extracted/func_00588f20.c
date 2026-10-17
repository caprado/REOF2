void func_00588f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00588f20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00588f24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588f28: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00588f2c: move $s1, $a0
    if (s1 == 0) goto label_0x588f78;                           // 0x00588f30: beqz $s1, 0x588f78
    *(vec128_t*)(sp) = s0;                                      // 0x00588f34: sq $s0, 0($sp)
    func_005c5e00();  // 5c5e00                                 // 0x00588f38: jal 0x5c5e00
    /* nop */                                                   // 0x00588f3c: nop 
    v1 = v0 & 0xff;                                             // 0x00588f40: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x588f78;                           // 0x00588f44: beqz $v1, 0x588f78
    s0 = v1 & 0xffff;                                           // 0x00588f48: andi $s0, $v1, 0xffff
    a0 = s1;                                                    // 0x00588f4c: move $a0, $s1
    func_00588f90();  // 588f90                                 // 0x00588f50: jal 0x588f90
    a1 = s0;                                                    // 0x00588f54: move $a1, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00588f58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00588f5c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x588f78;                           // 0x00588f60: beqz $v1, 0x588f78
    /* nop */                                                   // 0x00588f64: nop 
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x00588f68: lbu $a1, 3($s1)
    a0 = s0;                                                    // 0x00588f6c: move $a0, $s0
    func_0058a180();  // 58a180                                 // 0x00588f70: jal 0x58a180
    a2 = 1;                                                     // 0x00588f74: addiu $a2, $zero, 1
label_0x588f78:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00588f78: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588f7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588f80: lq $s0, 0($sp)
    return;                                                     // 0x00588f84: jr $ra
    sp = sp + 0x30;                                             // 0x00588f88: addiu $sp, $sp, 0x30
}