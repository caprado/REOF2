void func_00621770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00621770: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00621774: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xf88);                             // 0x00621778: lw $v0, 0xf88($a0)
    v0 = v0 & 0x10;                                             // 0x0062177c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x62179c;                           // 0x00621780: beqz $v0, 0x62179c
    v0 = 0;                                                     // 0x00621784: move $v0, $zero
    v0 = 0xff;                                                  // 0x00621788: addiu $v0, $zero, 0xff
    a1 = 1;                                                     // 0x0062178c: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x00621790: jal 0x65d140
    *(uint8_t*)((a0) + 0xb) = v0;                               // 0x00621794: sb $v0, 0xb($a0)
    v0 = 1;                                                     // 0x00621798: addiu $v0, $zero, 1
label_0x62179c:
    ra = *(int64_t*)(sp);                                       // 0x0062179c: ld $ra, 0($sp)
    return;                                                     // 0x006217a0: jr $ra
    sp = sp + 0x10;                                             // 0x006217a4: addiu $sp, $sp, 0x10
}