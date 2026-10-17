void func_00567840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00567840: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00567844: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00567848: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0056784c: jal 0x63b190
    s0 = a0;                                                    // 0x00567850: move $s0, $a0
    if (v0 == 0) goto label_0x56786c;                           // 0x00567854: beqz $v0, 0x56786c
    a0 = s0;                                                    // 0x00567858: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0056785c: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x00567860: ori $v1, $v1, 4
    goto label_0x567d80;                                        // 0x00567864: b 0x567d80
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00567868: sw $v1, 0xbbc($s0)
label_0x56786c:
    func_00631ce0();  // 631ce0                                 // 0x0056786c: jal 0x631ce0
    /* nop */                                                   // 0x00567870: nop 
    func_00623e60();  // 623e60                                 // 0x00567874: jal 0x623e60
    a0 = s0;                                                    // 0x00567878: move $a0, $s0
    if (v0 != 0) goto label_0x567d80;                           // 0x0056787c: bnez $v0, 0x567d80
    /* nop */                                                   // 0x00567880: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00567884: lbu $v0, 9($s0)
    v1 = 0x55;                                                  // 0x00567888: addiu $v1, $zero, 0x55
    if (v0 == v1) goto label_0x567d68;                          // 0x0056788c: beq $v0, $v1, 0x567d68
    a0 = s0;                                                    // 0x00567890: move $a0, $s0
    v1 = 0x54;                                                  // 0x00567894: addiu $v1, $zero, 0x54
    if (v0 == v1) goto label_0x567d58;                          // 0x00567898: beq $v0, $v1, 0x567d58
    a0 = s0;                                                    // 0x0056789c: move $a0, $s0
    v1 = 0x53;                                                  // 0x005678a0: addiu $v1, $zero, 0x53
    if (v0 == v1) goto label_0x567d48;                          // 0x005678a4: beq $v0, $v1, 0x567d48
    a0 = s0;                                                    // 0x005678a8: move $a0, $s0
    v1 = 0x52;                                                  // 0x005678ac: addiu $v1, $zero, 0x52
    if (v0 == v1) goto label_0x567d38;                          // 0x005678b0: beq $v0, $v1, 0x567d38
    a0 = s0;                                                    // 0x005678b4: move $a0, $s0
    v1 = 0x51;                                                  // 0x005678b8: addiu $v1, $zero, 0x51
    if (v0 == v1) goto label_0x567d28;                          // 0x005678bc: beq $v0, $v1, 0x567d28
    a0 = s0;                                                    // 0x005678c0: move $a0, $s0
    v1 = 0x50;                                                  // 0x005678c4: addiu $v1, $zero, 0x50
    if (v0 == v1) goto label_0x567d18;                          // 0x005678c8: beq $v0, $v1, 0x567d18
    a0 = s0;                                                    // 0x005678cc: move $a0, $s0
    v1 = 0x4f;                                                  // 0x005678d0: addiu $v1, $zero, 0x4f
    if (v0 == v1) goto label_0x567d08;                          // 0x005678d4: beq $v0, $v1, 0x567d08
    a0 = s0;                                                    // 0x005678d8: move $a0, $s0
    v1 = 0x4e;                                                  // 0x005678dc: addiu $v1, $zero, 0x4e
    if (v0 == v1) goto label_0x567cf8;                          // 0x005678e0: beq $v0, $v1, 0x567cf8
    a0 = s0;                                                    // 0x005678e4: move $a0, $s0
    v1 = 0x4d;                                                  // 0x005678e8: addiu $v1, $zero, 0x4d
    if (v0 == v1) goto label_0x567ce8;                          // 0x005678ec: beq $v0, $v1, 0x567ce8
    a0 = s0;                                                    // 0x005678f0: move $a0, $s0
    v1 = 0x4c;                                                  // 0x005678f4: addiu $v1, $zero, 0x4c
    if (v0 == v1) goto label_0x567cd8;                          // 0x005678f8: beq $v0, $v1, 0x567cd8
    a0 = s0;                                                    // 0x005678fc: move $a0, $s0
    v1 = 0x4b;                                                  // 0x00567900: addiu $v1, $zero, 0x4b
    if (v0 == v1) goto label_0x567cc8;                          // 0x00567904: beq $v0, $v1, 0x567cc8
    a0 = s0;                                                    // 0x00567908: move $a0, $s0
    v1 = 0x4a;                                                  // 0x0056790c: addiu $v1, $zero, 0x4a
    if (v0 == v1) goto label_0x567cb8;                          // 0x00567910: beq $v0, $v1, 0x567cb8
    a0 = s0;                                                    // 0x00567914: move $a0, $s0
    v1 = 0x49;                                                  // 0x00567918: addiu $v1, $zero, 0x49
    if (v0 == v1) goto label_0x567ca8;                          // 0x0056791c: beq $v0, $v1, 0x567ca8
    a0 = s0;                                                    // 0x00567920: move $a0, $s0
    v1 = 0x48;                                                  // 0x00567924: addiu $v1, $zero, 0x48
    if (v0 == v1) goto label_0x567c98;                          // 0x00567928: beq $v0, $v1, 0x567c98
    a0 = s0;                                                    // 0x0056792c: move $a0, $s0
    v1 = 0x47;                                                  // 0x00567930: addiu $v1, $zero, 0x47
    if (v0 == v1) goto label_0x567c88;                          // 0x00567934: beq $v0, $v1, 0x567c88
    a0 = s0;                                                    // 0x00567938: move $a0, $s0
    v1 = 0x46;                                                  // 0x0056793c: addiu $v1, $zero, 0x46
    if (v0 == v1) goto label_0x567c78;                          // 0x00567940: beq $v0, $v1, 0x567c78
    a0 = s0;                                                    // 0x00567944: move $a0, $s0
    v1 = 0x45;                                                  // 0x00567948: addiu $v1, $zero, 0x45
    if (v0 == v1) goto label_0x567c68;                          // 0x0056794c: beq $v0, $v1, 0x567c68
    a0 = s0;                                                    // 0x00567950: move $a0, $s0
    v1 = 0x44;                                                  // 0x00567954: addiu $v1, $zero, 0x44
    if (v0 == v1) goto label_0x567c58;                          // 0x00567958: beq $v0, $v1, 0x567c58
    a0 = s0;                                                    // 0x0056795c: move $a0, $s0
    v1 = 0x43;                                                  // 0x00567960: addiu $v1, $zero, 0x43
    if (v0 == v1) goto label_0x567c48;                          // 0x00567964: beq $v0, $v1, 0x567c48
    a0 = s0;                                                    // 0x00567968: move $a0, $s0
    v1 = 0x42;                                                  // 0x0056796c: addiu $v1, $zero, 0x42
    if (v0 == v1) goto label_0x567c38;                          // 0x00567970: beq $v0, $v1, 0x567c38
    a0 = s0;                                                    // 0x00567974: move $a0, $s0
    v1 = 0x41;                                                  // 0x00567978: addiu $v1, $zero, 0x41
    if (v0 == v1) goto label_0x567c28;                          // 0x0056797c: beq $v0, $v1, 0x567c28
    a0 = s0;                                                    // 0x00567980: move $a0, $s0
    v1 = 0x40;                                                  // 0x00567984: addiu $v1, $zero, 0x40
    if (v0 == v1) goto label_0x567c18;                          // 0x00567988: beq $v0, $v1, 0x567c18
    a0 = s0;                                                    // 0x0056798c: move $a0, $s0
    v1 = 0x16;                                                  // 0x00567990: addiu $v1, $zero, 0x16
    if (v0 == v1) goto label_0x567c08;                          // 0x00567994: beq $v0, $v1, 0x567c08
    a0 = s0;                                                    // 0x00567998: move $a0, $s0
    v1 = 0x15;                                                  // 0x0056799c: addiu $v1, $zero, 0x15
    if (v0 == v1) goto label_0x567bf8;                          // 0x005679a0: beq $v0, $v1, 0x567bf8
    a0 = s0;                                                    // 0x005679a4: move $a0, $s0
    v1 = 0x14;                                                  // 0x005679a8: addiu $v1, $zero, 0x14
    if (v0 == v1) goto label_0x567be8;                          // 0x005679ac: beq $v0, $v1, 0x567be8
    a0 = s0;                                                    // 0x005679b0: move $a0, $s0
    v1 = 0x13;                                                  // 0x005679b4: addiu $v1, $zero, 0x13
    if (v0 == v1) goto label_0x567bd8;                          // 0x005679b8: beq $v0, $v1, 0x567bd8
    a0 = s0;                                                    // 0x005679bc: move $a0, $s0
    v1 = 0x12;                                                  // 0x005679c0: addiu $v1, $zero, 0x12
    if (v0 == v1) goto label_0x567bc8;                          // 0x005679c4: beq $v0, $v1, 0x567bc8
    a0 = s0;                                                    // 0x005679c8: move $a0, $s0
    v1 = 0x11;                                                  // 0x005679cc: addiu $v1, $zero, 0x11
    if (v0 == v1) goto label_0x567bb8;                          // 0x005679d0: beq $v0, $v1, 0x567bb8
    a0 = s0;                                                    // 0x005679d4: move $a0, $s0
    v1 = 0x10;                                                  // 0x005679d8: addiu $v1, $zero, 0x10
    if (v0 == v1) goto label_0x567ba8;                          // 0x005679dc: beq $v0, $v1, 0x567ba8
    a0 = s0;                                                    // 0x005679e0: move $a0, $s0
    v1 = 0xf;                                                   // 0x005679e4: addiu $v1, $zero, 0xf
    if (v0 == v1) goto label_0x567b98;                          // 0x005679e8: beq $v0, $v1, 0x567b98
    a0 = s0;                                                    // 0x005679ec: move $a0, $s0
    v1 = 0xe;                                                   // 0x005679f0: addiu $v1, $zero, 0xe
    if (v0 == v1) goto label_0x567b88;                          // 0x005679f4: beq $v0, $v1, 0x567b88
    a0 = s0;                                                    // 0x005679f8: move $a0, $s0
    v1 = 0xd;                                                   // 0x005679fc: addiu $v1, $zero, 0xd
    if (v0 == v1) goto label_0x567b78;                          // 0x00567a00: beq $v0, $v1, 0x567b78
    a0 = s0;                                                    // 0x00567a04: move $a0, $s0
    v1 = 0xc;                                                   // 0x00567a08: addiu $v1, $zero, 0xc
    if (v0 == v1) goto label_0x567b68;                          // 0x00567a0c: beq $v0, $v1, 0x567b68
    a0 = s0;                                                    // 0x00567a10: move $a0, $s0
    v1 = 0xb;                                                   // 0x00567a14: addiu $v1, $zero, 0xb
    if (v0 == v1) goto label_0x567b58;                          // 0x00567a18: beq $v0, $v1, 0x567b58
    a0 = s0;                                                    // 0x00567a1c: move $a0, $s0
    v1 = 0xa;                                                   // 0x00567a20: addiu $v1, $zero, 0xa
    if (v0 == v1) goto label_0x567b48;                          // 0x00567a24: beq $v0, $v1, 0x567b48
    a0 = s0;                                                    // 0x00567a28: move $a0, $s0
    v1 = 9;                                                     // 0x00567a2c: addiu $v1, $zero, 9
    if (v0 == v1) goto label_0x567b38;                          // 0x00567a30: beq $v0, $v1, 0x567b38
    a0 = s0;                                                    // 0x00567a34: move $a0, $s0
    v1 = 8;                                                     // 0x00567a38: addiu $v1, $zero, 8
    if (v0 == v1) goto label_0x567b28;                          // 0x00567a3c: beq $v0, $v1, 0x567b28
    a0 = s0;                                                    // 0x00567a40: move $a0, $s0
    v1 = 7;                                                     // 0x00567a44: addiu $v1, $zero, 7
    if (v0 == v1) goto label_0x567b18;                          // 0x00567a48: beq $v0, $v1, 0x567b18
    a0 = s0;                                                    // 0x00567a4c: move $a0, $s0
    v1 = 6;                                                     // 0x00567a50: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x567b08;                          // 0x00567a54: beq $v0, $v1, 0x567b08
    a0 = s0;                                                    // 0x00567a58: move $a0, $s0
    v1 = 5;                                                     // 0x00567a5c: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x567af8;                          // 0x00567a60: beq $v0, $v1, 0x567af8
    a0 = s0;                                                    // 0x00567a64: move $a0, $s0
    v1 = 4;                                                     // 0x00567a68: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x567ae8;                          // 0x00567a6c: beq $v0, $v1, 0x567ae8
    a0 = s0;                                                    // 0x00567a70: move $a0, $s0
    v1 = 3;                                                     // 0x00567a74: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x567ad8;                          // 0x00567a78: beq $v0, $v1, 0x567ad8
    a0 = s0;                                                    // 0x00567a7c: move $a0, $s0
    v1 = 2;                                                     // 0x00567a80: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x567ac8;                          // 0x00567a84: beq $v0, $v1, 0x567ac8
    a0 = s0;                                                    // 0x00567a88: move $a0, $s0
    v1 = 1;                                                     // 0x00567a8c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x567ab8;                          // 0x00567a90: beq $v0, $v1, 0x567ab8
    a0 = s0;                                                    // 0x00567a94: move $a0, $s0
    if (v0 == 0) goto label_0x567aa8;                           // 0x00567a98: beqz $v0, 0x567aa8
    a0 = s0;                                                    // 0x00567a9c: move $a0, $s0
    goto label_0x567d78;                                        // 0x00567aa0: b 0x567d78
    a0 = s0;                                                    // 0x00567aa4: move $a0, $s0
label_0x567aa8:
    func_00567830();  // 567830                                 // 0x00567aa8: jal 0x567830
    /* nop */                                                   // 0x00567aac: nop 
    goto label_0x567d84;                                        // 0x00567ab0: b 0x567d84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00567ab4: ld $ra, 0x10($sp)
label_0x567ab8:
    func_00567830();  // 567830                                 // 0x00567ab8: jal 0x567830
    /* nop */                                                   // 0x00567abc: nop 
    goto label_0x567d80;                                        // 0x00567ac0: b 0x567d80
    /* nop */                                                   // 0x00567ac4: nop 
label_0x567ac8:
    func_00567830();  // 567830                                 // 0x00567ac8: jal 0x567830
    /* nop */                                                   // 0x00567acc: nop 
    goto label_0x567d80;                                        // 0x00567ad0: b 0x567d80
    /* nop */                                                   // 0x00567ad4: nop 
label_0x567ad8:
    func_00567830();  // 567830                                 // 0x00567ad8: jal 0x567830
    /* nop */                                                   // 0x00567adc: nop 
    goto label_0x567d80;                                        // 0x00567ae0: b 0x567d80
    /* nop */                                                   // 0x00567ae4: nop 
label_0x567ae8:
    func_00567830();  // 567830                                 // 0x00567ae8: jal 0x567830
    /* nop */                                                   // 0x00567aec: nop 
    goto label_0x567d80;                                        // 0x00567af0: b 0x567d80
    /* nop */                                                   // 0x00567af4: nop 
label_0x567af8:
    func_00567830();  // 567830                                 // 0x00567af8: jal 0x567830
    /* nop */                                                   // 0x00567afc: nop 
    goto label_0x567d80;                                        // 0x00567b00: b 0x567d80
    /* nop */                                                   // 0x00567b04: nop 
label_0x567b08:
    func_00567830();  // 567830                                 // 0x00567b08: jal 0x567830
    /* nop */                                                   // 0x00567b0c: nop 
    goto label_0x567d80;                                        // 0x00567b10: b 0x567d80
    /* nop */                                                   // 0x00567b14: nop 
label_0x567b18:
    func_00567830();  // 567830                                 // 0x00567b18: jal 0x567830
    /* nop */                                                   // 0x00567b1c: nop 
    goto label_0x567d80;                                        // 0x00567b20: b 0x567d80
    /* nop */                                                   // 0x00567b24: nop 
label_0x567b28:
    func_00567830();  // 567830                                 // 0x00567b28: jal 0x567830
    /* nop */                                                   // 0x00567b2c: nop 
    goto label_0x567d80;                                        // 0x00567b30: b 0x567d80
    /* nop */                                                   // 0x00567b34: nop 
label_0x567b38:
    func_00567830();  // 567830                                 // 0x00567b38: jal 0x567830
    /* nop */                                                   // 0x00567b3c: nop 
    goto label_0x567d80;                                        // 0x00567b40: b 0x567d80
    /* nop */                                                   // 0x00567b44: nop 
label_0x567b48:
    func_00567830();  // 567830                                 // 0x00567b48: jal 0x567830
    /* nop */                                                   // 0x00567b4c: nop 
    goto label_0x567d80;                                        // 0x00567b50: b 0x567d80
    /* nop */                                                   // 0x00567b54: nop 
label_0x567b58:
    func_00567830();  // 567830                                 // 0x00567b58: jal 0x567830
    /* nop */                                                   // 0x00567b5c: nop 
    goto label_0x567d80;                                        // 0x00567b60: b 0x567d80
    /* nop */                                                   // 0x00567b64: nop 
label_0x567b68:
    func_00567830();  // 567830                                 // 0x00567b68: jal 0x567830
    /* nop */                                                   // 0x00567b6c: nop 
    goto label_0x567d80;                                        // 0x00567b70: b 0x567d80
    /* nop */                                                   // 0x00567b74: nop 
label_0x567b78:
    func_00567830();  // 567830                                 // 0x00567b78: jal 0x567830
    /* nop */                                                   // 0x00567b7c: nop 
    goto label_0x567d80;                                        // 0x00567b80: b 0x567d80
    /* nop */                                                   // 0x00567b84: nop 
label_0x567b88:
    func_00567830();  // 567830                                 // 0x00567b88: jal 0x567830
    /* nop */                                                   // 0x00567b8c: nop 
    goto label_0x567d80;                                        // 0x00567b90: b 0x567d80
    /* nop */                                                   // 0x00567b94: nop 
label_0x567b98:
    func_00567830();  // 567830                                 // 0x00567b98: jal 0x567830
    /* nop */                                                   // 0x00567b9c: nop 
    goto label_0x567d80;                                        // 0x00567ba0: b 0x567d80
    /* nop */                                                   // 0x00567ba4: nop 
label_0x567ba8:
    func_00567f90();  // 567f90                                 // 0x00567ba8: jal 0x567f90
    /* nop */                                                   // 0x00567bac: nop 
    goto label_0x567d80;                                        // 0x00567bb0: b 0x567d80
    /* nop */                                                   // 0x00567bb4: nop 
label_0x567bb8:
    func_00567f90();  // 567f90                                 // 0x00567bb8: jal 0x567f90
    /* nop */                                                   // 0x00567bbc: nop 
    goto label_0x567d80;                                        // 0x00567bc0: b 0x567d80
    /* nop */                                                   // 0x00567bc4: nop 
label_0x567bc8:
    func_00567830();  // 567830                                 // 0x00567bc8: jal 0x567830
    /* nop */                                                   // 0x00567bcc: nop 
    goto label_0x567d80;                                        // 0x00567bd0: b 0x567d80
    /* nop */                                                   // 0x00567bd4: nop 
label_0x567bd8:
    func_00567830();  // 567830                                 // 0x00567bd8: jal 0x567830
    /* nop */                                                   // 0x00567bdc: nop 
    goto label_0x567d80;                                        // 0x00567be0: b 0x567d80
    /* nop */                                                   // 0x00567be4: nop 
label_0x567be8:
    func_00568030();  // 568030                                 // 0x00567be8: jal 0x568030
    /* nop */                                                   // 0x00567bec: nop 
    goto label_0x567d80;                                        // 0x00567bf0: b 0x567d80
    /* nop */                                                   // 0x00567bf4: nop 
label_0x567bf8:
    func_00567830();  // 567830                                 // 0x00567bf8: jal 0x567830
    /* nop */                                                   // 0x00567bfc: nop 
    goto label_0x567d80;                                        // 0x00567c00: b 0x567d80
    /* nop */                                                   // 0x00567c04: nop 
label_0x567c08:
    func_00567830();  // 567830                                 // 0x00567c08: jal 0x567830
    /* nop */                                                   // 0x00567c0c: nop 
    goto label_0x567d80;                                        // 0x00567c10: b 0x567d80
    /* nop */                                                   // 0x00567c14: nop 
label_0x567c18:
    func_00567830();  // 567830                                 // 0x00567c18: jal 0x567830
    /* nop */                                                   // 0x00567c1c: nop 
    goto label_0x567d80;                                        // 0x00567c20: b 0x567d80
    /* nop */                                                   // 0x00567c24: nop 
label_0x567c28:
    func_00567830();  // 567830                                 // 0x00567c28: jal 0x567830
    /* nop */                                                   // 0x00567c2c: nop 
    goto label_0x567d80;                                        // 0x00567c30: b 0x567d80
    /* nop */                                                   // 0x00567c34: nop 
label_0x567c38:
    func_00567830();  // 567830                                 // 0x00567c38: jal 0x567830
    /* nop */                                                   // 0x00567c3c: nop 
    goto label_0x567d80;                                        // 0x00567c40: b 0x567d80
    /* nop */                                                   // 0x00567c44: nop 
label_0x567c48:
    func_00567830();  // 567830                                 // 0x00567c48: jal 0x567830
    /* nop */                                                   // 0x00567c4c: nop 
    goto label_0x567d80;                                        // 0x00567c50: b 0x567d80
    /* nop */                                                   // 0x00567c54: nop 
label_0x567c58:
    func_00567830();  // 567830                                 // 0x00567c58: jal 0x567830
    /* nop */                                                   // 0x00567c5c: nop 
    goto label_0x567d80;                                        // 0x00567c60: b 0x567d80
    /* nop */                                                   // 0x00567c64: nop 
label_0x567c68:
    func_00567830();  // 567830                                 // 0x00567c68: jal 0x567830
    /* nop */                                                   // 0x00567c6c: nop 
    goto label_0x567d80;                                        // 0x00567c70: b 0x567d80
    /* nop */                                                   // 0x00567c74: nop 
label_0x567c78:
    func_00568040();  // 568040                                 // 0x00567c78: jal 0x568040
    /* nop */                                                   // 0x00567c7c: nop 
    goto label_0x567d80;                                        // 0x00567c80: b 0x567d80
    /* nop */                                                   // 0x00567c84: nop 
label_0x567c88:
    func_00567830();  // 567830                                 // 0x00567c88: jal 0x567830
    /* nop */                                                   // 0x00567c8c: nop 
    goto label_0x567d80;                                        // 0x00567c90: b 0x567d80
    /* nop */                                                   // 0x00567c94: nop 
label_0x567c98:
    func_00567830();  // 567830                                 // 0x00567c98: jal 0x567830
    /* nop */                                                   // 0x00567c9c: nop 
    goto label_0x567d80;                                        // 0x00567ca0: b 0x567d80
    /* nop */                                                   // 0x00567ca4: nop 
label_0x567ca8:
    func_00567830();  // 567830                                 // 0x00567ca8: jal 0x567830
    /* nop */                                                   // 0x00567cac: nop 
    goto label_0x567d80;                                        // 0x00567cb0: b 0x567d80
    /* nop */                                                   // 0x00567cb4: nop 
label_0x567cb8:
    func_00567830();  // 567830                                 // 0x00567cb8: jal 0x567830
    /* nop */                                                   // 0x00567cbc: nop 
    goto label_0x567d80;                                        // 0x00567cc0: b 0x567d80
    /* nop */                                                   // 0x00567cc4: nop 
label_0x567cc8:
    func_00567830();  // 567830                                 // 0x00567cc8: jal 0x567830
    /* nop */                                                   // 0x00567ccc: nop 
    goto label_0x567d80;                                        // 0x00567cd0: b 0x567d80
    /* nop */                                                   // 0x00567cd4: nop 
label_0x567cd8:
    func_00567830();  // 567830                                 // 0x00567cd8: jal 0x567830
    /* nop */                                                   // 0x00567cdc: nop 
    goto label_0x567d80;                                        // 0x00567ce0: b 0x567d80
    /* nop */                                                   // 0x00567ce4: nop 
label_0x567ce8:
    func_00567830();  // 567830                                 // 0x00567ce8: jal 0x567830
    /* nop */                                                   // 0x00567cec: nop 
    goto label_0x567d80;                                        // 0x00567cf0: b 0x567d80
    /* nop */                                                   // 0x00567cf4: nop 
label_0x567cf8:
    func_00567830();  // 567830                                 // 0x00567cf8: jal 0x567830
    /* nop */                                                   // 0x00567cfc: nop 
    goto label_0x567d80;                                        // 0x00567d00: b 0x567d80
    /* nop */                                                   // 0x00567d04: nop 
label_0x567d08:
    func_00567830();  // 567830                                 // 0x00567d08: jal 0x567830
    /* nop */                                                   // 0x00567d0c: nop 
    goto label_0x567d80;                                        // 0x00567d10: b 0x567d80
    /* nop */                                                   // 0x00567d14: nop 
label_0x567d18:
    func_00567830();  // 567830                                 // 0x00567d18: jal 0x567830
    /* nop */                                                   // 0x00567d1c: nop 
    goto label_0x567d80;                                        // 0x00567d20: b 0x567d80
    /* nop */                                                   // 0x00567d24: nop 
label_0x567d28:
    func_00567830();  // 567830                                 // 0x00567d28: jal 0x567830
    /* nop */                                                   // 0x00567d2c: nop 
    goto label_0x567d80;                                        // 0x00567d30: b 0x567d80
    /* nop */                                                   // 0x00567d34: nop 
label_0x567d38:
    func_00567830();  // 567830                                 // 0x00567d38: jal 0x567830
    /* nop */                                                   // 0x00567d3c: nop 
    goto label_0x567d80;                                        // 0x00567d40: b 0x567d80
    /* nop */                                                   // 0x00567d44: nop 
label_0x567d48:
    func_00567830();  // 567830                                 // 0x00567d48: jal 0x567830
    /* nop */                                                   // 0x00567d4c: nop 
    goto label_0x567d80;                                        // 0x00567d50: b 0x567d80
    /* nop */                                                   // 0x00567d54: nop 
label_0x567d58:
    func_00567830();  // 567830                                 // 0x00567d58: jal 0x567830
    /* nop */                                                   // 0x00567d5c: nop 
    goto label_0x567d80;                                        // 0x00567d60: b 0x567d80
    /* nop */                                                   // 0x00567d64: nop 
label_0x567d68:
    func_00567830();  // 567830                                 // 0x00567d68: jal 0x567830
    /* nop */                                                   // 0x00567d6c: nop 
    goto label_0x567d80;                                        // 0x00567d70: b 0x567d80
    /* nop */                                                   // 0x00567d74: nop 
label_0x567d78:
    func_00567830();  // 567830                                 // 0x00567d78: jal 0x567830
    /* nop */                                                   // 0x00567d7c: nop 
label_0x567d80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00567d80: ld $ra, 0x10($sp)
label_0x567d84:
    s0 = *(vec128_t*)(sp);                                      // 0x00567d84: lq $s0, 0($sp)
    return;                                                     // 0x00567d88: jr $ra
    sp = sp + 0x20;                                             // 0x00567d8c: addiu $sp, $sp, 0x20
}