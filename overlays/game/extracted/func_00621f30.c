void func_00621f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00621f30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00621f34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00621f38: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00621f3c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x621f60;                           // 0x00621f40: bnez $v0, 0x621f60
    s0 = a0;                                                    // 0x00621f44: move $s0, $a0
    func_00623710();  // 623710                                 // 0x00621f48: jal 0x623710
    /* nop */                                                   // 0x00621f4c: nop 
    if (v0 == 0) goto label_0x621f60;                           // 0x00621f50: beqz $v0, 0x621f60
    /* nop */                                                   // 0x00621f54: nop 
    goto label_0x6220d8;                                        // 0x00621f58: b 0x6220d8
    v0 = 1;                                                     // 0x00621f5c: addiu $v0, $zero, 1
label_0x621f60:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621f60: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621f84;                           // 0x00621f64: bnez $v0, 0x621f84
    a0 = s0;                                                    // 0x00621f68: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00621f6c: jal 0x623720
    /* nop */                                                   // 0x00621f70: nop 
    if (v0 == 0) goto label_0x621f84;                           // 0x00621f74: beqz $v0, 0x621f84
    /* nop */                                                   // 0x00621f78: nop 
    goto label_0x6220d8;                                        // 0x00621f7c: b 0x6220d8
    v0 = 1;                                                     // 0x00621f80: addiu $v0, $zero, 1
label_0x621f84:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621f84: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621fa8;                           // 0x00621f88: bnez $v0, 0x621fa8
    a0 = s0;                                                    // 0x00621f8c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00621f90: jal 0x624330
    /* nop */                                                   // 0x00621f94: nop 
    if (v0 == 0) goto label_0x621fa8;                           // 0x00621f98: beqz $v0, 0x621fa8
    /* nop */                                                   // 0x00621f9c: nop 
    goto label_0x6220d8;                                        // 0x00621fa0: b 0x6220d8
    v0 = 1;                                                     // 0x00621fa4: addiu $v0, $zero, 1
label_0x621fa8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621fa8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621fcc;                           // 0x00621fac: bnez $v0, 0x621fcc
    a0 = s0;                                                    // 0x00621fb0: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00621fb4: jal 0x623e60
    /* nop */                                                   // 0x00621fb8: nop 
    if (v0 == 0) goto label_0x621fcc;                           // 0x00621fbc: beqz $v0, 0x621fcc
    /* nop */                                                   // 0x00621fc0: nop 
    goto label_0x6220d8;                                        // 0x00621fc4: b 0x6220d8
    v0 = 1;                                                     // 0x00621fc8: addiu $v0, $zero, 1
label_0x621fcc:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00621fcc: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x00621fd0: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x622010;                           // 0x00621fd4: bnez $v0, 0x622010
    /* nop */                                                   // 0x00621fd8: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00621fdc: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x00621fe0: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x622010;                           // 0x00621fe4: beqz $v0, 0x622010
    v1 = 1;                                                     // 0x00621fe8: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x00621fec: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621ff0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621ff4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00621ff8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621ffc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622000: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00622004: sb $zero, 0xb($s0)
    goto label_0x6220d8;                                        // 0x00622008: b 0x6220d8
    v0 = 1;                                                     // 0x0062200c: addiu $v0, $zero, 1
label_0x622010:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622010: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622034;                           // 0x00622014: bnez $v0, 0x622034
    a0 = s0;                                                    // 0x00622018: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x0062201c: jal 0x622b10
    a1 = 1;                                                     // 0x00622020: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x622034;                           // 0x00622024: beqz $v0, 0x622034
    /* nop */                                                   // 0x00622028: nop 
    goto label_0x6220d8;                                        // 0x0062202c: b 0x6220d8
    v0 = 1;                                                     // 0x00622030: addiu $v0, $zero, 1
label_0x622034:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622034: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622058;                           // 0x00622038: bnez $v0, 0x622058
    a0 = s0;                                                    // 0x0062203c: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00622040: jal 0x622be0
    a1 = 1;                                                     // 0x00622044: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x622058;                           // 0x00622048: beqz $v0, 0x622058
    /* nop */                                                   // 0x0062204c: nop 
    goto label_0x6220d8;                                        // 0x00622050: b 0x6220d8
    v0 = 1;                                                     // 0x00622054: addiu $v0, $zero, 1
label_0x622058:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x00622058: lw $v1, 0xf90($s0)
    v0 = v1 & 1;                                                // 0x0062205c: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x6220a8;                           // 0x00622060: bnez $v0, 0x6220a8
    v0 = v1 & 0x10;                                             // 0x00622064: andi $v0, $v1, 0x10
    a0 = s0;                                                    // 0x00622068: move $a0, $s0
    func_006232b0();  // 6232b0                                 // 0x0062206c: jal 0x6232b0
    a1 = 1;                                                     // 0x00622070: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x622084;                           // 0x00622074: beqz $v0, 0x622084
    v1 = 1;                                                     // 0x00622078: addiu $v1, $zero, 1
    goto label_0x6220d8;                                        // 0x0062207c: b 0x6220d8
    v0 = 1;                                                     // 0x00622080: addiu $v0, $zero, 1
label_0x622084:
    v0 = 0x4a;                                                  // 0x00622084: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00622088: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0062208c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00622090: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00622094: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622098: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062209c: sb $zero, 0xb($s0)
    goto label_0x6220d8;                                        // 0x006220a0: b 0x6220d8
    v0 = 1;                                                     // 0x006220a4: addiu $v0, $zero, 1
label_0x6220a8:
    if (v0 != 0) goto label_0x6220d4;                           // 0x006220a8: bnez $v0, 0x6220d4
    v1 = 1;                                                     // 0x006220ac: addiu $v1, $zero, 1
    v0 = 0x4d;                                                  // 0x006220b0: addiu $v0, $zero, 0x4d
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006220b4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006220b8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006220bc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006220c0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006220c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006220c8: sb $zero, 0xb($s0)
    goto label_0x6220d8;                                        // 0x006220cc: b 0x6220d8
    v0 = 1;                                                     // 0x006220d0: addiu $v0, $zero, 1
label_0x6220d4:
    v0 = 0;                                                     // 0x006220d4: move $v0, $zero
label_0x6220d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006220d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006220dc: lq $s0, 0($sp)
    return;                                                     // 0x006220e0: jr $ra
    sp = sp + 0x20;                                             // 0x006220e4: addiu $sp, $sp, 0x20
}