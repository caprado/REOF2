void func_006855f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006855f0: addiu $sp, $sp, -0x20
    a2 = 0x49 << 16;                                            // 0x006855f4: lui $a2, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006855f8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006855fc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00685600: sq $s0, 0($sp)
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x00685604: addiu $a2, $a2, -0x10
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00685608: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x0068560c: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x00685610: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x00685614: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x00685618: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0068561c: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00685620: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 0xbc7);                             // 0x00685624: lbu $v0, 0xbc7($a0)
    v1 = v0 >> 5;                                               // 0x00685628: sra $v1, $v0, 5
    v0 = v0 & 0x1f;                                             // 0x0068562c: andi $v0, $v0, 0x1f
    a0 = v1 << 2;                                               // 0x00685630: sll $a0, $v1, 2
    v1 = a1 << v0;                                              // 0x00685634: sllv $v1, $a1, $v0
    v0 = a2 + a0;                                               // 0x00685638: addu $v0, $a2, $a0
    v0 = *(int32_t*)(v0);                                       // 0x0068563c: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x00685640: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x68565c;                           // 0x00685644: bnez $v0, 0x68565c
    v1 = 2;                                                     // 0x00685648: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0068564c: sb $a1, 8($s0)
    v0 = 0x18;                                                  // 0x00685650: addiu $v0, $zero, 0x18
    goto label_0x685668;                                        // 0x00685654: b 0x685668
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00685658: sb $v0, 9($s0)
label_0x68565c:
    v0 = 7;                                                     // 0x0068565c: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00685660: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00685664: sb $v0, 9($s0)
label_0x685668:
    func_00685af0();  // 685af0                                 // 0x00685668: jal 0x685af0
    a0 = s0;                                                    // 0x0068566c: move $a0, $s0
    a0 = s0;                                                    // 0x00685670: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x00685674: jal 0x687b10
    a1 = 0;                                                     // 0x00685678: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068567c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00685680: lq $s0, 0($sp)
    return;                                                     // 0x00685684: jr $ra
    sp = sp + 0x20;                                             // 0x00685688: addiu $sp, $sp, 0x20
}