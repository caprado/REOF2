void func_0015cf98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0015cf98: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x0015cf9c: sd $s1, 0x68($sp)
    s1 = a0;                                                    // 0x0015cfa0: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0015cfa4: sd $s0, 0x60($sp)
    s0 = a1;                                                    // 0x0015cfa8: move $s0, $a1
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x0015cfac: sd $s2, 0x70($sp)
    s2 = a2;                                                    // 0x0015cfb0: move $s2, $a2
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x0015cfb4: sd $s3, 0x78($sp)
    if (s1 == 0) goto label_0x15cfc8;                           // 0x0015cfb8: beqz $s1, 0x15cfc8
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0015cfbc: sd $ra, 0x80($sp)
    if (s2 != 0) goto label_0x15cfe0;                           // 0x0015cfc0: bnez $s2, 0x15cfe0
    /* nop */                                                   // 0x0015cfc4: nop 
label_0x15cfc8:
    a0 = 0x22 << 16;                                            // 0x0015cfc8: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015cfcc: jal 0x163410
    a0 = 0x002273f0;  // a0 + 0x73f0                            // 0x0015cfd0: addiu $a0, $a0, 0x73f0
    goto label_0x15d114;                                        // 0x0015cfd4: b 0x15d114
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0015cfd8: ld $s0, 0x60($sp)
    /* nop */                                                   // 0x0015cfdc: nop 
label_0x15cfe0:
    if (s0 > 0) { a0 = sp; goto label_0x15d000; }               // 0x0015cfe0: bgtzl $s0, 0x15d000
    /* (delay slot executed only when the branch above is taken) */  // 0x0015cfe4: move $a0, $sp
    a0 = 0x22 << 16;                                            // 0x0015cfe8: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015cfec: jal 0x163410
    a0 = 0x00227418;  // a0 + 0x7418                            // 0x0015cff0: addiu $a0, $a0, 0x7418
    goto label_0x15d114;                                        // 0x0015cff4: b 0x15d114
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0015cff8: ld $s0, 0x60($sp)
    /* nop */                                                   // 0x0015cffc: nop 
label_0x15d000:
    a1 = 0;                                                     // 0x0015d000: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0015d004: jal 0x107c70
    a2 = 0x20;                                                  // 0x0015d008: addiu $a2, $zero, 0x20
    a0 = s1;                                                    // 0x0015d00c: move $a0, $s1
    s3 = sp + 0x20;                                             // 0x0015d010: addiu $s3, $sp, 0x20
    a1 = s0;                                                    // 0x0015d014: move $a1, $s0
    func_00167ea8();  // 167ea8                                 // 0x0015d018: jal 0x167ea8
    a2 = s3;                                                    // 0x0015d01c: move $a2, $s3
    v0 = *(int8_t*)((sp) + 0x20);                               // 0x0015d020: lb $v0, 0x20($sp)
    if (v0 == 0) goto label_0x15d034;                           // 0x0015d024: beqz $v0, 0x15d034
    v0 = *(int8_t*)((sp) + 0x21);                               // 0x0015d028: lb $v0, 0x21($sp)
    if (v0 != 0) goto label_0x15d080;                           // 0x0015d02c: bnez $v0, 0x15d080
    /* nop */                                                   // 0x0015d030: nop 
label_0x15d034:
    /* ldl $v0, 7($sp) */                                       // 0x0015d034: ldl $v0, 7($sp)
    /* ldr $v0, 0($sp) */                                       // 0x0015d038: ldr $v0, 0($sp)
    /* ldl $v1, 0xf($sp) */                                     // 0x0015d03c: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x0015d040: ldr $v1, 8($sp)
    /* ldl $a0, 0x17($sp) */                                    // 0x0015d044: ldl $a0, 0x17($sp)
    /* ldr $a0, 0x10($sp) */                                    // 0x0015d048: ldr $a0, 0x10($sp)
    /* ldl $a1, 0x1f($sp) */                                    // 0x0015d04c: ldl $a1, 0x1f($sp)
    /* ldr $a1, 0x18($sp) */                                    // 0x0015d050: ldr $a1, 0x18($sp)
    /* sdl $v0, 7($s2) */                                       // 0x0015d054: sdl $v0, 7($s2)
    /* sdr $v0, 0($s2) */                                       // 0x0015d058: sdr $v0, 0($s2)
    /* sdl $v1, 0xf($s2) */                                     // 0x0015d05c: sdl $v1, 0xf($s2)
    /* sdr $v1, 8($s2) */                                       // 0x0015d060: sdr $v1, 8($s2)
    /* sdl $a0, 0x17($s2) */                                    // 0x0015d064: sdl $a0, 0x17($s2)
    /* sdr $a0, 0x10($s2) */                                    // 0x0015d068: sdr $a0, 0x10($s2)
    /* sdl $a1, 0x1f($s2) */                                    // 0x0015d06c: sdl $a1, 0x1f($s2)
    /* sdr $a1, 0x18($s2) */                                    // 0x0015d070: sdr $a1, 0x18($s2)
    goto label_0x15d110;                                        // 0x0015d074: b 0x15d110
    *(uint32_t*)(s2) = 0;                                       // 0x0015d078: sw $zero, 0($s2)
    /* nop */                                                   // 0x0015d07c: nop 
label_0x15d080:
    func_0015d130();  // 15d130                                 // 0x0015d080: jal 0x15d130
    a0 = s3;                                                    // 0x0015d084: move $a0, $s3
    a0 = s1;                                                    // 0x0015d088: move $a0, $s1
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x0015d08c: lw $v1, 0x38($sp)
    a1 = s0;                                                    // 0x0015d090: move $a1, $s0
    t2 = *(int32_t*)((sp) + 0x34);                              // 0x0015d094: lw $t2, 0x34($sp)
    a2 = sp;                                                    // 0x0015d098: move $a2, $sp
    a3 = *(int32_t*)((sp) + 0x40);                              // 0x0015d09c: lw $a3, 0x40($sp)
    t0 = *(int32_t*)((sp) + 0x4c);                              // 0x0015d0a0: lw $t0, 0x4c($sp)
    t1 = *(int8_t*)((sp) + 0x48);                               // 0x0015d0a4: lb $t1, 0x48($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x0015d0a8: sw $v1, 0xc($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0015d0ac: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x0015d0b0: sw $t2, 8($sp)
    *(uint32_t*)((sp) + 0x10) = a3;                             // 0x0015d0b4: sw $a3, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = t0;                             // 0x0015d0b8: sw $t0, 0x14($sp)
    func_0015e260();  // 15e260                                 // 0x0015d0bc: jal 0x15e260
    *(uint32_t*)((sp) + 0x18) = t1;                             // 0x0015d0c0: sw $t1, 0x18($sp)
    func_0015d180();  // 15d180                                 // 0x0015d0c4: jal 0x15d180
    a0 = sp;                                                    // 0x0015d0c8: move $a0, $sp
    *(uint32_t*)(sp) = v0;                                      // 0x0015d0cc: sw $v0, 0($sp)
    /* ldl $v0, 7($sp) */                                       // 0x0015d0d0: ldl $v0, 7($sp)
    /* ldr $v0, 0($sp) */                                       // 0x0015d0d4: ldr $v0, 0($sp)
    /* ldl $v1, 0xf($sp) */                                     // 0x0015d0d8: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x0015d0dc: ldr $v1, 8($sp)
    /* ldl $a0, 0x17($sp) */                                    // 0x0015d0e0: ldl $a0, 0x17($sp)
    /* ldr $a0, 0x10($sp) */                                    // 0x0015d0e4: ldr $a0, 0x10($sp)
    /* ldl $a1, 0x1f($sp) */                                    // 0x0015d0e8: ldl $a1, 0x1f($sp)
    /* ldr $a1, 0x18($sp) */                                    // 0x0015d0ec: ldr $a1, 0x18($sp)
    /* sdl $v0, 7($s2) */                                       // 0x0015d0f0: sdl $v0, 7($s2)
    /* sdr $v0, 0($s2) */                                       // 0x0015d0f4: sdr $v0, 0($s2)
    /* sdl $v1, 0xf($s2) */                                     // 0x0015d0f8: sdl $v1, 0xf($s2)
    /* sdr $v1, 8($s2) */                                       // 0x0015d0fc: sdr $v1, 8($s2)
    /* sdl $a0, 0x17($s2) */                                    // 0x0015d100: sdl $a0, 0x17($s2)
    /* sdr $a0, 0x10($s2) */                                    // 0x0015d104: sdr $a0, 0x10($s2)
    /* sdl $a1, 0x1f($s2) */                                    // 0x0015d108: sdl $a1, 0x1f($s2)
    /* sdr $a1, 0x18($s2) */                                    // 0x0015d10c: sdr $a1, 0x18($s2)
label_0x15d110:
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0015d110: ld $s0, 0x60($sp)
label_0x15d114:
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x0015d114: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x0015d118: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x0015d11c: ld $s3, 0x78($sp)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0015d120: ld $ra, 0x80($sp)
    return;                                                     // 0x0015d124: jr $ra
    sp = sp + 0x90;                                             // 0x0015d128: addiu $sp, $sp, 0x90
}