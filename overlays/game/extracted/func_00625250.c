void func_00625250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00625250: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00625254: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x00625258: lw $v0, 0xf90($a0)
    v0 = v0 & 1;                                                // 0x0062525c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x625288;                           // 0x00625260: beqz $v0, 0x625288
    v0 = 0;                                                     // 0x00625264: move $v0, $zero
    v1 = 1;                                                     // 0x00625268: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x0062526c: addiu $v0, $zero, 6
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00625270: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00625274: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00625278: sb $v1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0062527c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00625280: sb $zero, 0xb($a0)
    v0 = 1;                                                     // 0x00625284: addiu $v0, $zero, 1
label_0x625288:
    ra = *(int64_t*)(sp);                                       // 0x00625288: ld $ra, 0($sp)
    return;                                                     // 0x0062528c: jr $ra
    sp = sp + 0x10;                                             // 0x00625290: addiu $sp, $sp, 0x10
}