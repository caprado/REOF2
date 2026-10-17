void func_006d1960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d1960: addiu $sp, $sp, -0x30
    a1 = 0x12;                                                  // 0x006d1964: addiu $a1, $zero, 0x12
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d1968: sd $s0, 0x10($sp)
    a2 = 1;                                                     // 0x006d196c: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d1970: sd $ra, 0x20($sp)
    s0 = 0;                                                     // 0x006d1974: move $s0, $zero
    a3 = 0;                                                     // 0x006d1978: move $a3, $zero
    t0 = sp;                                                    // 0x006d197c: move $t0, $sp
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d1980: lw $a0, 4($a0)
    func_006de5b0();  // 6de5b0                                 // 0x006d1984: jal 0x6de5b0
    t1 = 0;                                                     // 0x006d1988: move $t1, $zero
    if (v0 != 0) goto label_0x6d19b4;                           // 0x006d198c: bnez $v0, 0x6d19b4
    v0 = s0;                                                    // 0x006d1990: move $v0, $s0
    v0 = *(int32_t*)(sp);                                       // 0x006d1994: lw $v0, 0($sp)
    s0 = *(int32_t*)((v0) + 0x10);                              // 0x006d1998: lw $s0, 0x10($v0)
    if (s0 <= 0) goto label_0x6d19b0;                           // 0x006d199c: blez $s0, 0x6d19b0
    a0 = s0 + -1;                                               // 0x006d19a0: addiu $a0, $s0, -1
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006d19a4: lw $v0, 0xc($v0)
    v1 = *(uint8_t*)(v0);                                       // 0x006d19a8: lbu $v1, 0($v0)
    if (v1 == 0) s0 = a0;                                       // 0x006d19ac: movz $s0, $a0, $v1
label_0x6d19b0:
    v0 = s0;                                                    // 0x006d19b0: move $v0, $s0
label_0x6d19b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d19b4: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d19b8: ld $s0, 0x10($sp)
    return;                                                     // 0x006d19bc: jr $ra
    sp = sp + 0x30;                                             // 0x006d19c0: addiu $sp, $sp, 0x30
}