void func_005434c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005434c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005434c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005434c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005434cc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005434d0: move $s0, $a0
    at = ((unsigned)s0 < (unsigned)0x200) ? 1 : 0;              // 0x005434d4: sltiu $at, $s0, 0x200
    if (at == 0) goto label_0x543550;                           // 0x005434d8: beqz $at, 0x543550
    s1 = a1;                                                    // 0x005434dc: move $s1, $a1
    func_001afb10();  // 1afb10                                 // 0x005434e0: jal 0x1afb10
    /* nop */                                                   // 0x005434e4: nop 
    a1 = 1;                                                     // 0x005434e8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x54352c;                          // 0x005434ec: bne $v0, $a1, 0x54352c
    a0 = s0 & 0x1f;                                             // 0x005434f0: andi $a0, $s0, 0x1f
    a0 = s0 & 0x1f;                                             // 0x005434f4: andi $a0, $s0, 0x1f
    v1 = s1 & 0xff;                                             // 0x005434f8: andi $v1, $s1, 0xff
    a2 = a1 << a0;                                              // 0x005434fc: sllv $a2, $a1, $a0
    a1 = v1 << 6;                                               // 0x00543500: sll $a1, $v1, 6
    a0 = 0x49 << 16;                                            // 0x00543504: lui $a0, 0x49
    v1 = (unsigned)s0 >> 5;                                     // 0x00543508: srl $v1, $s0, 5
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x0054350c: addiu $a0, $a0, -0x190
    a0 = a0 + a1;                                               // 0x00543510: addu $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x00543514: sll $v1, $v1, 2
    a0 = v1 + a0;                                               // 0x00543518: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x0054351c: lw $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x00543520: or $v1, $v1, $a2
    goto label_0x543550;                                        // 0x00543524: b 0x543550
    *(uint32_t*)(a0) = v1;                                      // 0x00543528: sw $v1, 0($a0)
label_0x54352c:
    v1 = (unsigned)s0 >> 5;                                     // 0x0054352c: srl $v1, $s0, 5
    a1 = a1 << a0;                                              // 0x00543530: sllv $a1, $a1, $a0
    a0 = v1 << 2;                                               // 0x00543534: sll $a0, $v1, 2
    v1 = 0x49 << 16;                                            // 0x00543538: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0054353c: addiu $v1, $v1, -0x190
    a0 = v1 + a0;                                               // 0x00543540: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00543544: lw $v1, 0($a0)
    v1 = v1 | a1;                                               // 0x00543548: or $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x0054354c: sw $v1, 0($a0)
label_0x543550:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00543550: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543554: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543558: lq $s0, 0($sp)
    return;                                                     // 0x0054355c: jr $ra
    sp = sp + 0x30;                                             // 0x00543560: addiu $sp, $sp, 0x30
}