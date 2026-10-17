void func_005cb8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cb8d0: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x005cb8d4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cb8d8: sd $ra, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005cb8dc: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x005cb8e0: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x005cb8e4: move $a1, $zero
    s0 = a0;                                                    // 0x005cb8e8: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 2);                                // 0x005cb8ec: lhu $a0, 2($a0)
    v1 = a0 << 4;                                               // 0x005cb8f0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005cb8f4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005cb8f8: sll $v1, $v1, 8
    func_00639f10();  // 639f10                                 // 0x005cb8fc: jal 0x639f10
    a0 = v0 + v1;                                               // 0x005cb900: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x5cb91c;                           // 0x005cb904: beqz $v0, 0x5cb91c
    /* nop */                                                   // 0x005cb908: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cb90c: lbu $v0, 1($s0)
    v0 = v0 ^ 1;                                                // 0x005cb910: xori $v0, $v0, 1
    goto label_0x5cb928;                                        // 0x005cb914: b 0x5cb928
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb918: sltiu $v0, $v0, 1
label_0x5cb91c:
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cb91c: lbu $v0, 1($s0)
    v0 = v0 ^ 0;                                                // 0x005cb920: xor $v0, $v0, $zero
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cb924: sltiu $v0, $v0, 1
label_0x5cb928:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cb928: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cb92c: lq $s0, 0($sp)
    return;                                                     // 0x005cb930: jr $ra
    sp = sp + 0x20;                                             // 0x005cb934: addiu $sp, $sp, 0x20
}