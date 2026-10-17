void func_007e8190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x007e8190: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007e8194: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007e8198: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e819c: sq $s7, 0x70($sp)
    fp = a1;                                                    // 0x007e81a0: move $fp, $a1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e81a4: sq $s6, 0x60($sp)
    s7 = a0;                                                    // 0x007e81a8: move $s7, $a0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e81ac: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e81b0: sq $s4, 0x40($sp)
    s5 = 0;                                                     // 0x007e81b4: move $s5, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e81b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e81bc: sq $s2, 0x20($sp)
    s3 = -1;                                                    // 0x007e81c0: addiu $s3, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e81c4: sq $s1, 0x10($sp)
    s2 = s3;                                                    // 0x007e81c8: move $s2, $s3
    *(vec128_t*)(sp) = s0;                                      // 0x007e81cc: sq $s0, 0($sp)
    s1 = 0xff;                                                  // 0x007e81d0: daddiu $s1, $zero, 0xff
    *(uint32_t*)((sp) + 0xac) = a2;                             // 0x007e81d4: sw $a2, 0xac($sp)
    goto label_0x7e82bc;                                        // 0x007e81d8: b 0x7e82bc
    s6 = s1;                                                    // 0x007e81dc: move $s6, $s1
label_0x7e81e0:
    a0 = *(uint8_t*)(s0);                                       // 0x007e81e0: lbu $a0, 0($s0)
    if (a0 == 0) goto label_0x7e82b8;                           // 0x007e81e4: beqz $a0, 0x7e82b8
    a1 = 1;                                                     // 0x007e81e8: addiu $a1, $zero, 1
    func_00588d30();  // 588d30                                 // 0x007e81ec: jal 0x588d30
    /* nop */                                                   // 0x007e81f0: nop 
    if (v0 == 0) goto label_0x7e82b8;                           // 0x007e81f4: beqz $v0, 0x7e82b8
    /* nop */                                                   // 0x007e81f8: nop 
    a0 = *(uint8_t*)(s0);                                       // 0x007e81fc: lbu $a0, 0($s0)
    v1 = 0x39 << 16;                                            // 0x007e8200: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e8204: addiu $v1, $v1, 0x7b40
    v0 = 0x135;                                                 // 0x007e8208: addiu $v0, $zero, 0x135
    a1 = a0 << 4;                                               // 0x007e820c: sll $a1, $a0, 4
    a1 = a1 - a0;                                               // 0x007e8210: subu $a1, $a1, $a0
    a1 = a1 << 2;                                               // 0x007e8214: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x007e8218: addu $v1, $v1, $a1
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e821c: lhu $v1, 6($v1)
    if (v1 == v0) goto label_0x7e82b8;                          // 0x007e8220: beq $v1, $v0, 0x7e82b8
    /* nop */                                                   // 0x007e8224: nop 
    func_00589630();  // 589630                                 // 0x007e8228: jal 0x589630
    /* nop */                                                   // 0x007e822c: nop 
    s4 = (int64_t)v0 << 0x38;                                   // 0x007e8230: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x007e8234: dsra32 $s4, $s4, 0x18
    if (s4 == 0) goto label_0x7e82b8;                           // 0x007e8238: beqz $s4, 0x7e82b8
    /* nop */                                                   // 0x007e823c: nop 
    a1 = *(uint8_t*)(s0);                                       // 0x007e8240: lbu $a1, 0($s0)
    func_007e7be0();  // 7e7be0                                 // 0x007e8244: jal 0x7e7be0
    a0 = s7;                                                    // 0x007e8248: move $a0, $s7
    a0 = v0 & 0xff;                                             // 0x007e824c: andi $a0, $v0, 0xff
    v0 = s4 << 4;                                               // 0x007e8250: sll $v0, $s4, 4
    v1 = v0 + s4;                                               // 0x007e8254: addu $v1, $v0, $s4
    v0 = 0x72 << 16;                                            // 0x007e8258: lui $v0, 0x72
    v1 = v1 << 2;                                               // 0x007e825c: sll $v1, $v1, 2
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e8260: addiu $v0, $v0, 0x6f90
    v0 = v0 + v1;                                               // 0x007e8264: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e8268: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007e826c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x7e829c;                           // 0x007e8270: beqz $v0, 0x7e829c
    v1 = a0 & 0xff;                                             // 0x007e8274: andi $v1, $a0, 0xff
    v1 = a0 & 0xff;                                             // 0x007e8278: andi $v1, $a0, 0xff
    v0 = s6 & 0xff;                                             // 0x007e827c: andi $v0, $s6, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e8280: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e82b8;                           // 0x007e8284: beqz $at, 0x7e82b8
    /* nop */                                                   // 0x007e8288: nop 
    s3 = (int64_t)s5 << 0x38;                                   // 0x007e828c: dsll32 $s3, $s5, 0x18
    s6 = v1;                                                    // 0x007e8290: move $s6, $v1
    goto label_0x7e82b8;                                        // 0x007e8294: b 0x7e82b8
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007e8298: dsra32 $s3, $s3, 0x18
label_0x7e829c:
    v0 = s1 & 0xff;                                             // 0x007e829c: andi $v0, $s1, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e82a0: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e82b8;                           // 0x007e82a4: beqz $at, 0x7e82b8
    /* nop */                                                   // 0x007e82a8: nop 
    s2 = (int64_t)s5 << 0x38;                                   // 0x007e82ac: dsll32 $s2, $s5, 0x18
    s1 = v1;                                                    // 0x007e82b0: move $s1, $v1
    s2 = (int64_t)s2 >> 0x38;                                   // 0x007e82b4: dsra32 $s2, $s2, 0x18
label_0x7e82b8:
    s5 = s5 + 1;                                                // 0x007e82b8: addiu $s5, $s5, 1
label_0x7e82bc:
    v0 = *(int32_t*)((sp) + 0xac);                              // 0x007e82bc: lw $v0, 0xac($sp)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x007e82c0: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x7e81e0;                           // 0x007e82c4: bnez $v0, 0x7e81e0
    s0 = fp + s5;                                               // 0x007e82c8: addu $s0, $fp, $s5
    v0 = (int64_t)s3 << 0x38;                                   // 0x007e82cc: dsll32 $v0, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e82d0: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x7e82f4;                           // 0x007e82d4: bgez $v0, 0x7e82f4
    v0 = s3;                                                    // 0x007e82d8: move $v0, $s3
    v0 = (int64_t)s2 << 0x38;                                   // 0x007e82dc: dsll32 $v0, $s2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e82e0: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x7e82f0;                            // 0x007e82e4: bltz $v0, 0x7e82f0
    /* nop */                                                   // 0x007e82e8: nop 
    s3 = v0;                                                    // 0x007e82ec: move $s3, $v0
label_0x7e82f0:
    v0 = s3;                                                    // 0x007e82f0: move $v0, $s3
label_0x7e82f4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e82f4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007e82f8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e82fc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e8300: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e8304: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e8308: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e830c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e8310: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e8314: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e8318: lq $s0, 0($sp)
    return;                                                     // 0x007e831c: jr $ra
    sp = sp + 0xb0;                                             // 0x007e8320: addiu $sp, $sp, 0xb0
}