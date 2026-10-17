void func_005589d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x005589d0: addiu $sp, $sp, -0x150
    at = 0x64 << 16;                                            // 0x005589d4: lui $at, 0x64
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005589d8: sd $ra, 0x30($sp)
    a3 = a2 & 0xffff;                                           // 0x005589dc: andi $a3, $a2, 0xffff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005589e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005589e4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005589e8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005589ec: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005589f0: lbu $v1, 0xa($a0)
    s0 = a2;                                                    // 0x005589f4: move $s0, $a2
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x005589f8: lbu $v0, 0xb($a0)
    t0 = g_00638cae;  // Global at 0x00638cae                   // 0x005589fc: lhu $t0, -0x7352($at)
    v1 = v1 << 8;                                               // 0x00558a00: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x00558a04: andi $v1, $v1, 0xffff
    a0 = sp + 0x40;                                             // 0x00558a08: addiu $a0, $sp, 0x40
    v0 = v1 + v0;                                               // 0x00558a0c: addu $v0, $v1, $v0
    func_005b7d90();  // 5b7d90                                 // 0x00558a10: jal 0x5b7d90
    a2 = v0 & 0xffff;                                           // 0x00558a14: andi $a2, $v0, 0xffff
    s2 = v0;                                                    // 0x00558a18: move $s2, $v0
    a0 = s1;                                                    // 0x00558a1c: move $a0, $s1
    v0 = s0 & 0xffff;                                           // 0x00558a20: andi $v0, $s0, 0xffff
    v0 = v0 + 2;                                                // 0x00558a24: addiu $v0, $v0, 2
    func_00558850();  // 558850                                 // 0x00558a28: jal 0x558850
    a1 = v0 & 0xffff;                                           // 0x00558a2c: andi $a1, $v0, 0xffff
    a1 = s2 & 0xffff;                                           // 0x00558a30: andi $a1, $s2, 0xffff
    func_00558850();  // 558850                                 // 0x00558a34: jal 0x558850
    a0 = s1;                                                    // 0x00558a38: move $a0, $s1
    a0 = s1;                                                    // 0x00558a3c: move $a0, $s1
    a2 = s0;                                                    // 0x00558a40: move $a2, $s0
    func_005588d0();  // 5588d0                                 // 0x00558a44: jal 0x5588d0
    a1 = sp + 0x40;                                             // 0x00558a48: addiu $a1, $sp, 0x40
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00558a4c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00558a50: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558a54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558a58: lq $s0, 0($sp)
    return;                                                     // 0x00558a5c: jr $ra
    sp = sp + 0x150;                                            // 0x00558a60: addiu $sp, $sp, 0x150
}