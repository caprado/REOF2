void func_005665c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005665c0: addiu $sp, $sp, -0x20
    v1 = 0x4000 << 16;                                          // 0x005665c4: lui $v1, 0x4000
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005665c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005665cc: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x23c);                             // 0x005665d0: lw $a1, 0x23c($a0)
    v1 = a1 & v1;                                               // 0x005665d4: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x56662c;                           // 0x005665d8: beqz $v1, 0x56662c
    /* nop */                                                   // 0x005665dc: nop 
    s0 = *(uint8_t*)((a0) + 0x240);                             // 0x005665e0: lbu $s0, 0x240($a0)
    func_00585e20();  // 585e20                                 // 0x005665e4: jal 0x585e20
    a0 = s0;                                                    // 0x005665e8: move $a0, $s0
    a1 = s0 & 0xff;                                             // 0x005665ec: andi $a1, $s0, 0xff
    v1 = 0x39 << 16;                                            // 0x005665f0: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x005665f4: sll $a0, $a1, 4
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x005665f8: addiu $v1, $v1, 0x7b64
    a0 = a0 - a1;                                               // 0x005665fc: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00566600: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00566604: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00566608: lh $v1, 0($v1)
    if (v1 > 0) goto label_0x56662c;                            // 0x0056660c: bgtz $v1, 0x56662c
    a0 = s0;                                                    // 0x00566610: move $a0, $s0
    func_00588d30();  // 588d30                                 // 0x00566614: jal 0x588d30
    a1 = 4 << 16;                                               // 0x00566618: lui $a1, 4
    if (v0 == 0) goto label_0x56662c;                           // 0x0056661c: beqz $v0, 0x56662c
    a0 = s0;                                                    // 0x00566620: move $a0, $s0
    func_005659c0();  // 5659c0                                 // 0x00566624: jal 0x5659c0
    /* nop */                                                   // 0x00566628: nop 
label_0x56662c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056662c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566630: lq $s0, 0($sp)
    return;                                                     // 0x00566634: jr $ra
    sp = sp + 0x20;                                             // 0x00566638: addiu $sp, $sp, 0x20
}