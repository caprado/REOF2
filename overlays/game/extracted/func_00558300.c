void func_00558300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00558300: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00558304: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xf8c);                             // 0x00558308: lw $v0, 0xf8c($a0)
    v0 = v0 & 4;                                                // 0x0055830c: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x558338;                           // 0x00558310: beqz $v0, 0x558338
    v0 = 0;                                                     // 0x00558314: move $v0, $zero
    v1 = 1;                                                     // 0x00558318: addiu $v1, $zero, 1
    v0 = 0xcd;                                                  // 0x0055831c: addiu $v0, $zero, 0xcd
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00558320: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00558324: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00558328: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0055832c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00558330: sb $zero, 0xb($a0)
    v0 = 1;                                                     // 0x00558334: addiu $v0, $zero, 1
label_0x558338:
    ra = *(int64_t*)(sp);                                       // 0x00558338: ld $ra, 0($sp)
    return;                                                     // 0x0055833c: jr $ra
    sp = sp + 0x10;                                             // 0x00558340: addiu $sp, $sp, 0x10
}