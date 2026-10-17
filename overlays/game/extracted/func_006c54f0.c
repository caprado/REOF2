void func_006c54f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c54f0: addiu $sp, $sp, -0x20
    at = 0x77 << 16;                                            // 0x006c54f4: lui $at, 0x77
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c54f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c54fc: sq $s0, 0($sp)
    v1 = g_0076a550;  // Global at 0x0076a550                   // 0x006c5500: lw $v1, -0x5ab0($at)
    s0 = 0x76 << 16;                                            // 0x006c5504: lui $s0, 0x76
    if (v1 == 0) goto label_0x6c555c;                           // 0x006c5508: beqz $v1, 0x6c555c
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006c550c: addiu $s0, $s0, 0x7250
    func_001b5010();  // 1b5010                                 // 0x006c5510: jal 0x1b5010
    a0 = -2;                                                    // 0x006c5514: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x006c5518: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x006c551c: addiu $a0, $zero, 0x14
    v0 = 0x8080 << 16;                                          // 0x006c5520: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c5524: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c5528: ori $a0, $v0, 0x8080
    a0 = 0x9a;                                                  // 0x006c552c: addiu $a0, $zero, 0x9a
    func_001b4ff0();  // 1b4ff0                                 // 0x006c5530: jal 0x1b4ff0
    a1 = 0x172;                                                 // 0x006c5534: addiu $a1, $zero, 0x172
    func_001b5090();  // 1b5090                                 // 0x006c5538: jal 0x1b5090
    a0 = 0x0076a554;  // s0 + 0x3304                            // 0x006c553c: addiu $a0, $s0, 0x3304
    v1 = g_0076a550;  // Global at 0x0076a550                   // 0x006c5540: lw $v1, 0x3300($s0)
    v1 = v1 + -1;                                               // 0x006c5544: addiu $v1, $v1, -1
    g_0076a550 = v1;  // Global at 0x0076a550                   // 0x006c5548: sw $v1, 0x3300($s0)
    v1 = g_0076a550;  // Global at 0x0076a550                   // 0x006c554c: lw $v1, 0x3300($s0)
    if (v1 != 0) goto label_0x6c555c;                           // 0x006c5550: bnez $v1, 0x6c555c
    /* nop */                                                   // 0x006c5554: nop 
    g_0076a554 = 0;  // Global at 0x0076a554                    // 0x006c5558: sb $zero, 0x3304($s0)
label_0x6c555c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c555c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c5560: lq $s0, 0($sp)
    return;                                                     // 0x006c5564: jr $ra
    sp = sp + 0x20;                                             // 0x006c5568: addiu $sp, $sp, 0x20
}