void func_00558930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x00558930: addiu $sp, $sp, -0x150
    at = 0x64 << 16;                                            // 0x00558934: lui $at, 0x64
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00558938: sd $ra, 0x30($sp)
    a3 = a2 & 0xffff;                                           // 0x0055893c: andi $a3, $a2, 0xffff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00558940: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00558944: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558948: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055894c: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00558950: lbu $v1, 0xa($a0)
    s0 = a2;                                                    // 0x00558954: move $s0, $a2
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x00558958: lbu $v0, 0xb($a0)
    t0 = g_00638cae;  // Global at 0x00638cae                   // 0x0055895c: lhu $t0, -0x7352($at)
    v1 = v1 << 8;                                               // 0x00558960: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x00558964: andi $v1, $v1, 0xffff
    a0 = sp + 0x40;                                             // 0x00558968: addiu $a0, $sp, 0x40
    v0 = v1 + v0;                                               // 0x0055896c: addu $v0, $v1, $v0
    func_005b7d90();  // 5b7d90                                 // 0x00558970: jal 0x5b7d90
    a2 = v0 & 0xffff;                                           // 0x00558974: andi $a2, $v0, 0xffff
    s2 = v0;                                                    // 0x00558978: move $s2, $v0
    a0 = s1;                                                    // 0x0055897c: move $a0, $s1
    v0 = s0 & 0xffff;                                           // 0x00558980: andi $v0, $s0, 0xffff
    v0 = v0 + 2;                                                // 0x00558984: addiu $v0, $v0, 2
    func_00558850();  // 558850                                 // 0x00558988: jal 0x558850
    a1 = v0 & 0xffff;                                           // 0x0055898c: andi $a1, $v0, 0xffff
    a1 = s2 & 0xffff;                                           // 0x00558990: andi $a1, $s2, 0xffff
    func_00558850();  // 558850                                 // 0x00558994: jal 0x558850
    a0 = s1;                                                    // 0x00558998: move $a0, $s1
    a0 = s1;                                                    // 0x0055899c: move $a0, $s1
    a2 = s0;                                                    // 0x005589a0: move $a2, $s0
    func_005588d0();  // 5588d0                                 // 0x005589a4: jal 0x5588d0
    a1 = sp + 0x40;                                             // 0x005589a8: addiu $a1, $sp, 0x40
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005589ac: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005589b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005589b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005589b8: lq $s0, 0($sp)
    return;                                                     // 0x005589bc: jr $ra
    sp = sp + 0x150;                                            // 0x005589c0: addiu $sp, $sp, 0x150
}