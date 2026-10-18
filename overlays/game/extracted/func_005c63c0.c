/** @category game/state @status complete @author caprado */
void func_005c63c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x5c6400;                                        // 0x005c63c0: b 0x5c6400
    v1 = 0;                                                     // 0x005c63c4: move $v1, $zero
label_0x5c63c8:
    v0 = *(uint8_t*)((a2) + 0xc94);                             // 0x005c63c8: lbu $v0, 0xc94($a2)
    if (v0 != 0) goto label_0x5c63fc;                           // 0x005c63cc: bnez $v0, 0x5c63fc
    /* nop */                                                   // 0x005c63d0: nop 
    a1 = a1 & 0xff;                                             // 0x005c63d4: andi $a1, $a1, 0xff
    v0 = 0x39 << 16;                                            // 0x005c63d8: lui $v0, 0x39
    v1 = a1 << 4;                                               // 0x005c63dc: sll $v1, $a1, 4
    v0 = 0x00397b42;  // v0 + 0x7b42                            // 0x005c63e0: addiu $v0, $v0, 0x7b42
    v1 = v1 - a1;                                               // 0x005c63e4: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005c63e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c63ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005c63f0: lbu $v0, 0($v0)
    goto label_0x5c640c;                                        // 0x005c63f4: b 0x5c640c
    *(uint8_t*)((a2) + 0xc94) = v0;                             // 0x005c63f8: sb $v0, 0xc94($a2)
label_0x5c63fc:
    v1 = v1 + 1;                                                // 0x005c63fc: addiu $v1, $v1, 1
label_0x5c6400:
    v0 = ((unsigned)v1 < (unsigned)4) ? 1 : 0;                  // 0x005c6400: sltiu $v0, $v1, 4
    if (v0 != 0) goto label_0x5c63c8;                           // 0x005c6404: bnez $v0, 0x5c63c8
    a2 = a0 + v1;                                               // 0x005c6408: addu $a2, $a0, $v1
label_0x5c640c:
    return func_005c5f40();  // Tail call                       // 0x005c640c: j 0x5c5f40
}