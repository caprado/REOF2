void func_006bf1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a3;                                                    // 0x006bf1b0: move $v0, $a3
    t0 = *(int32_t*)(a0);                                       // 0x006bf1b4: lw $t0, 0($a0)
    t1 = 0;                                                     // 0x006bf1b8: move $t1, $zero
    if (v0 <= 0) goto label_0x6bf258;                           // 0x006bf1bc: blez $v0, 0x6bf258
    a3 = a3 + -1;                                               // 0x006bf1c0: addiu $a3, $a3, -1
    v1 = *(uint8_t*)(t0);                                       // 0x006bf1c4: lbu $v1, 0($t0)
    v0 = 0x80;                                                  // 0x006bf1c8: addiu $v0, $zero, 0x80
    if (v1 != v0) { *(uint32_t*)(a1) = 0; goto label_0x6bf1e4; }  // 0x006bf1cc: bnel $v1, $v0, 0x6bf1e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf1d0: sw $zero, 0($a1)
    v0 = 1;                                                     // 0x006bf1d4: addiu $v0, $zero, 1
    t0 = t0 + 1;                                                // 0x006bf1d8: addiu $t0, $t0, 1
    goto label_0x6bf250;                                        // 0x006bf1dc: b 0x6bf250
    *(uint32_t*)(a1) = v0;                                      // 0x006bf1e0: sw $v0, 0($a1)
label_0x6bf1e4:
    v0 = *(uint8_t*)(t0);                                       // 0x006bf1e4: lbu $v0, 0($t0)
    t0 = t0 + 1;                                                // 0x006bf1e8: addiu $t0, $t0, 1
    v1 = v0 & 0x80;                                             // 0x006bf1ec: andi $v1, $v0, 0x80
    if (v1 == 0) goto label_0x6bf24c;                           // 0x006bf1f0: beqz $v1, 0x6bf24c
    a1 = v0 & 0x7f;                                             // 0x006bf1f4: andi $a1, $v0, 0x7f
    v0 = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x006bf1f8: sltiu $v0, $a1, 9
    if (v0 == 0) goto label_0x6bf258;                           // 0x006bf1fc: beqz $v0, 0x6bf258
    a3 = a3 + -1;                                               // 0x006bf200: addiu $a3, $a3, -1
    v0 = -1;                                                    // 0x006bf204: addiu $v0, $zero, -1
    if (a3 == v0) goto label_0x6bf258;                          // 0x006bf208: beq $a3, $v0, 0x6bf258
    v0 = a1;                                                    // 0x006bf20c: move $v0, $a1
    if (v0 <= 0) goto label_0x6bf250;                           // 0x006bf210: blez $v0, 0x6bf250
    a1 = a1 + -1;                                               // 0x006bf214: addiu $a1, $a1, -1
    v1 = -1;                                                    // 0x006bf218: addiu $v1, $zero, -1
    /* nop */                                                   // 0x006bf21c: nop 
label_0x6bf220:
    v0 = *(uint8_t*)(t0);                                       // 0x006bf220: lbu $v0, 0($t0)
    t1 = t1 << 8;  // 64-bit                                    // 0x006bf224: dsll $t1, $t1, 8
    t0 = t0 + 1;                                                // 0x006bf228: addiu $t0, $t0, 1
    a3 = a3 + -1;                                               // 0x006bf22c: addiu $a3, $a3, -1
    if (a3 == v1) goto label_0x6bf258;                          // 0x006bf230: beq $a3, $v1, 0x6bf258
    t1 = t1 | v0;                                               // 0x006bf234: or $t1, $t1, $v0
    v0 = a1;                                                    // 0x006bf238: move $v0, $a1
    if (v0 > 0) goto label_0x6bf220;                            // 0x006bf23c: bgtz $v0, 0x6bf220
    a1 = a1 + -1;                                               // 0x006bf240: addiu $a1, $a1, -1
    goto label_0x6bf250;                                        // 0x006bf244: b 0x6bf250
    /* nop */                                                   // 0x006bf248: nop 
label_0x6bf24c:
    t1 = a1;                                                    // 0x006bf24c: move $t1, $a1
label_0x6bf250:
    if (t1 >= 0) { *(uint32_t*)(a0) = t0; goto label_0x6bf260; }  // 0x006bf250: bgezl $t1, 0x6bf260
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf254: sw $t0, 0($a0)
label_0x6bf258:
    return;                                                     // 0x006bf258: jr $ra
    v0 = 0;                                                     // 0x006bf25c: move $v0, $zero
label_0x6bf260:
    v0 = 1;                                                     // 0x006bf260: addiu $v0, $zero, 1
    return;                                                     // 0x006bf264: jr $ra
    *(uint64_t*)(a2) = t1;                                      // 0x006bf268: sd $t1, 0($a2)
}