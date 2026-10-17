void func_0063cfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063cfd0: addiu $sp, $sp, -0x30
    v0 = 0x39 << 16;                                            // 0x0063cfd4: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063cfd8: sd $ra, 0x20($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0063cfdc: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063cfe0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063cfe4: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0063cfe8: move $s0, $a1
    a1 = a1 & 0xff;                                             // 0x0063cfec: andi $a1, $a1, 0xff
    v1 = a1 << 4;                                               // 0x0063cff0: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0063cff4: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0063cff8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063cffc: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0063d000: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x63d014;                           // 0x0063d004: bnez $v0, 0x63d014
    s1 = a0;                                                    // 0x0063d008: move $s1, $a0
    goto label_0x63d05c;                                        // 0x0063d00c: b 0x63d05c
    v0 = 1;                                                     // 0x0063d010: addiu $v0, $zero, 1
label_0x63d014:
    func_005c57a0();  // 5c57a0                                 // 0x0063d014: jal 0x5c57a0
    a1 = 1;                                                     // 0x0063d018: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x63d02c;                           // 0x0063d01c: beqz $v0, 0x63d02c
    /* nop */                                                   // 0x0063d020: nop 
    goto label_0x63d05c;                                        // 0x0063d024: b 0x63d05c
    v0 = 1;                                                     // 0x0063d028: addiu $v0, $zero, 1
label_0x63d02c:
    *(uint8_t*)((s1) + 0xc8f) = s0;                             // 0x0063d02c: sb $s0, 0xc8f($s1)
    v0 = 0x17;                                                  // 0x0063d030: addiu $v0, $zero, 0x17
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0063d034: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0063d038: move $a0, $s1
    v0 = 1;                                                     // 0x0063d03c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0063d040: sb $v0, 8($s1)
    v0 = 0x2f;                                                  // 0x0063d044: addiu $v0, $zero, 0x2f
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0063d048: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0063d04c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0063d050: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0063d054: sb $zero, 0xb($s1)
    v0 = 0;                                                     // 0x0063d058: move $v0, $zero
label_0x63d05c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063d05c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063d060: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d064: lq $s0, 0($sp)
    return;                                                     // 0x0063d068: jr $ra
    sp = sp + 0x30;                                             // 0x0063d06c: addiu $sp, $sp, 0x30
}