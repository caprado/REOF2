void func_005579b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005579b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005579b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005579b8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005579bc: lbu $v0, 0xbb0($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x005579c0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x557b1c;                           // 0x005579c4: beqz $at, 0x557b1c
    s0 = a0;                                                    // 0x005579c8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x005579cc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005579d0: sll $v0, $v0, 2
    v1 = 0x007513a0;  // v1 + 0x13a0                            // 0x005579d4: addiu $v1, $v1, 0x13a0
    v0 = v0 + v1;                                               // 0x005579d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005579dc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005579e0: jr $v0
    /* nop */                                                   // 0x005579e4: nop 
    v1 = 2;                                                     // 0x005579e8: addiu $v1, $zero, 2
    v0 = 0x1e;                                                  // 0x005579ec: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005579f0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005579f4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005579f8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005579fc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557a00: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557a04: b 0x557b20
    v0 = 1;                                                     // 0x00557a08: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x00557a0c: addiu $v1, $zero, 2
    v0 = 0x1f;                                                  // 0x00557a10: addiu $v0, $zero, 0x1f
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557a14: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557a18: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557a1c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557a20: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557a24: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557a28: b 0x557b20
    v0 = 1;                                                     // 0x00557a2c: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x00557a30: addiu $v1, $zero, 2
    v0 = 0x20;                                                  // 0x00557a34: addiu $v0, $zero, 0x20
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557a38: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557a3c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557a40: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557a44: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557a48: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557a4c: b 0x557b20
    v0 = 1;                                                     // 0x00557a50: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x00557a54: addiu $v1, $zero, 2
    v0 = 0x21;                                                  // 0x00557a58: addiu $v0, $zero, 0x21
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557a5c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557a60: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557a64: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557a68: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557a6c: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557a70: b 0x557b20
    v0 = 1;                                                     // 0x00557a74: addiu $v0, $zero, 1
    func_00557940();  // 557940                                 // 0x00557a78: jal 0x557940
    /* nop */                                                   // 0x00557a7c: nop 
    if (v0 == 0) goto label_0x557b1c;                           // 0x00557a80: beqz $v0, 0x557b1c
    v1 = 2;                                                     // 0x00557a84: addiu $v1, $zero, 2
    v0 = 0x22;                                                  // 0x00557a88: addiu $v0, $zero, 0x22
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557a8c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00557a90: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557a94: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557a98: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557a9c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557aa0: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557aa4: b 0x557b20
    v0 = 1;                                                     // 0x00557aa8: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x00557aac: addiu $v1, $zero, 2
    v0 = 0x23;                                                  // 0x00557ab0: addiu $v0, $zero, 0x23
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557ab4: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557ab8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557abc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557ac0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557ac4: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557ac8: b 0x557b20
    v0 = 1;                                                     // 0x00557acc: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x00557ad0: addiu $v1, $zero, 2
    v0 = 0x24;                                                  // 0x00557ad4: addiu $v0, $zero, 0x24
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557ad8: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557adc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557ae0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557ae4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557ae8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557aec: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557af0: b 0x557b20
    v0 = 1;                                                     // 0x00557af4: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x00557af8: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x00557afc: addiu $v0, $zero, 0x25
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00557b00: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00557b04: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00557b08: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00557b0c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00557b10: sb $zero, 0xb($s0)
    goto label_0x557b20;                                        // 0x00557b14: b 0x557b20
    v0 = 1;                                                     // 0x00557b18: addiu $v0, $zero, 1
label_0x557b1c:
    v0 = 0;                                                     // 0x00557b1c: move $v0, $zero
label_0x557b20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00557b20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557b24: lq $s0, 0($sp)
    return;                                                     // 0x00557b28: jr $ra
    sp = sp + 0x20;                                             // 0x00557b2c: addiu $sp, $sp, 0x20
}