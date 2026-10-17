void func_00182f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00182f70: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00182f74: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00182f78: sd $s1, 0x20($sp)
    s3 = a1;                                                    // 0x00182f7c: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00182f80: sd $s4, 0x50($sp)
    s1 = 0x8101 << 16;                                          // 0x00182f84: lui $s1, 0x8101
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00182f88: sd $s2, 0x30($sp)
    a1 = a2;                                                    // 0x00182f8c: move $a1, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00182f90: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x00182f94: move $s2, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00182f98: sd $ra, 0x60($sp)
    s0 = a3;                                                    // 0x00182f9c: move $s0, $a3
    *(uint32_t*)(sp) = 0;                                       // 0x00182fa0: sw $zero, 0($sp)
    s4 = 0x28 << 16;                                            // 0x00182fa4: lui $s4, 0x28
    s1 = 0x81010059;  // s1 | 0x59                              // 0x00182fa8: ori $s1, $s1, 0x59
    /* nop */                                                   // 0x00182fac: nop 
label_0x182fb0:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x00182fb0: slti $v0, $s0, 2
    if (v0 == 0) goto label_0x18309c;                           // 0x00182fb4: beqz $v0, 0x18309c
    a2 = a1;                                                    // 0x00182fb8: move $a2, $a1
    s1 = s4 + -0x7c00;                                          // 0x00182fbc: addiu $s1, $s4, -0x7c00
    a0 = s2;                                                    // 0x00182fc0: move $a0, $s2
    a1 = s1;                                                    // 0x00182fc4: move $a1, $s1
    func_00187390();  // 187390                                 // 0x00182fc8: jal 0x187390
    a3 = 1;                                                     // 0x00182fcc: addiu $a3, $zero, 1
    if (v0 != 0) goto label_0x182fe4;                           // 0x00182fd0: bnez $v0, 0x182fe4
    v1 = s0 << 9;                                               // 0x00182fd4: sll $v1, $s0, 9
    v0 = 0x8101 << 16;                                          // 0x00182fd8: lui $v0, 0x8101
    goto label_0x1830d0;                                        // 0x00182fdc: b 0x1830d0
    v0 = 0x8101006f;  // v0 | 0x6f                              // 0x00182fe0: ori $v0, $v0, 0x6f
label_0x182fe4:
    v1 = v1 + s1;                                               // 0x00182fe4: addu $v1, $v1, $s1
    v0 = v1 | s3;                                               // 0x00182fe8: or $v0, $v1, $s3
    v0 = v0 & 7;                                                // 0x00182fec: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x183058;                           // 0x00182ff0: beqz $v0, 0x183058
    a0 = s3;                                                    // 0x00182ff4: move $a0, $s3
    v0 = v1 + 0x200;                                            // 0x00182ff8: addiu $v0, $v1, 0x200
label_0x182ffc:
    /* ldl $a1, 7($v1) */                                       // 0x00182ffc: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x00183000: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x00183004: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x00183008: ldr $a2, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x0018300c: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x00183010: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x00183014: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x00183018: ldr $t0, 0x18($v1)
    /* sdl $a1, 7($a0) */                                       // 0x0018301c: sdl $a1, 7($a0)
    /* sdr $a1, 0($a0) */                                       // 0x00183020: sdr $a1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x00183024: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x00183028: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x0018302c: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x00183030: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x00183034: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x00183038: sdr $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x0018303c: addiu $v1, $v1, 0x20
    a0 = a0 + 0x20;                                             // 0x00183040: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x00183044: nop 
    if (v1 != v0) goto label_0x182ffc;                          // 0x00183048: bne $v1, $v0, 0x182ffc
    /* nop */                                                   // 0x0018304c: nop 
    goto label_0x183094;                                        // 0x00183050: b 0x183094
    *(uint8_t*)((s3) + 0x5f) = 0;                               // 0x00183054: sb $zero, 0x5f($s3)
label_0x183058:
    v0 = v1 + 0x200;                                            // 0x00183058: addiu $v0, $v1, 0x200
label_0x18305c:
    a1 = *(int64_t*)(v1);                                       // 0x0018305c: ld $a1, 0($v1)
    a2 = *(int64_t*)((v1) + 8);                                 // 0x00183060: ld $a2, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x00183064: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x00183068: ld $t0, 0x18($v1)
    *(uint64_t*)(a0) = a1;                                      // 0x0018306c: sd $a1, 0($a0)
    *(uint64_t*)((a0) + 8) = a2;                                // 0x00183070: sd $a2, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a3;                             // 0x00183074: sd $a3, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x00183078: sd $t0, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x0018307c: addiu $v1, $v1, 0x20
    a0 = a0 + 0x20;                                             // 0x00183080: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x00183084: nop 
    if (v1 != v0) goto label_0x18305c;                          // 0x00183088: bne $v1, $v0, 0x18305c
    /* nop */                                                   // 0x0018308c: nop 
    *(uint8_t*)((s3) + 0x5f) = 0;                               // 0x00183090: sb $zero, 0x5f($s3)
label_0x183094:
    goto label_0x1830d0;                                        // 0x00183094: b 0x1830d0
    v0 = 0;                                                     // 0x00183098: move $v0, $zero
label_0x18309c:
    a0 = s2;                                                    // 0x0018309c: move $a0, $s2
    func_00182bd0();  // 182bd0                                 // 0x001830a0: jal 0x182bd0
    a2 = sp;                                                    // 0x001830a4: move $a2, $sp
    v1 = *(int32_t*)(sp);                                       // 0x001830a8: lw $v1, 0($sp)
    if (v1 != s1) goto label_0x1830c0;                          // 0x001830ac: bne $v1, $s1, 0x1830c0
    a1 = v0;                                                    // 0x001830b0: move $a1, $v0
    v0 = 0x8101 << 16;                                          // 0x001830b4: lui $v0, 0x8101
    goto label_0x1830d0;                                        // 0x001830b8: b 0x1830d0
    v0 = 0x81010002;  // v0 | 2                                 // 0x001830bc: ori $v0, $v0, 2
label_0x1830c0:
    if (v1 != 0) goto label_0x1830d0;                           // 0x001830c0: bnez $v1, 0x1830d0
    v0 = v1;                                                    // 0x001830c4: move $v0, $v1
    goto label_0x182fb0;                                        // 0x001830c8: b 0x182fb0
    s0 = s0 + -2;                                               // 0x001830cc: addiu $s0, $s0, -2
label_0x1830d0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001830d0: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x001830d4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x001830d8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001830dc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x001830e0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001830e4: ld $s0, 0x10($sp)
    return;                                                     // 0x001830e8: jr $ra
    sp = sp + 0x70;                                             // 0x001830ec: addiu $sp, $sp, 0x70
}