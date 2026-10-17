void func_0071be00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x0071be00: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xc0) = s4;                             // 0x0071be04: sd $s4, 0xc0($sp)
    s4 = sp + 0x40;                                             // 0x0071be08: addiu $s4, $sp, 0x40
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x0071be0c: sd $s0, 0xa0($sp)
    s0 = a1;                                                    // 0x0071be10: move $s0, $a1
    *(uint64_t*)((sp) + 0xb0) = s2;                             // 0x0071be14: sd $s2, 0xb0($sp)
    s2 = a0;                                                    // 0x0071be18: move $s2, $a0
    a0 = s4;                                                    // 0x0071be1c: move $a0, $s4
    *(uint64_t*)((sp) + 0xb8) = s3;                             // 0x0071be20: sd $s3, 0xb8($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x0071be24: sd $s6, 0xd0($sp)
    s6 = s0 << 3;                                               // 0x0071be28: sll $s6, $s0, 3
    *(uint64_t*)((sp) + 0xa8) = s1;                             // 0x0071be2c: sd $s1, 0xa8($sp)
    *(uint64_t*)((sp) + 0xc8) = s5;                             // 0x0071be30: sd $s5, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd8) = ra;                             // 0x0071be34: sd $ra, 0xd8($sp)
    func_0071b9e8();  // 71b9e8                                 // 0x0071be38: jal 0x71b9e8
    s3 = a2;                                                    // 0x0071be3c: move $s3, $a2
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x0071be40: slti $v0, $s0, 0x30
    if (v0 != 0) goto label_0x71bf34;                           // 0x0071be44: bnez $v0, 0x71bf34
    v0 = -s0;                                                   // 0x0071be48: negu $v0, $s0
    s5 = -0x80;                                                 // 0x0071be4c: addiu $s5, $zero, -0x80
    s1 = v0 + 0x3f;                                             // 0x0071be50: addiu $s1, $v0, 0x3f
    /* nop */                                                   // 0x0071be54: nop 
label_0x71be58:
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x0071be58: slti $v0, $s0, 0x40
    if (v0 == 0) goto label_0x71bed0;                           // 0x0071be5c: beqz $v0, 0x71bed0
    t0 = s2;                                                    // 0x0071be60: move $t0, $s2
    t0 = sp + 0x60;                                             // 0x0071be64: addiu $t0, $sp, 0x60
    if (s0 <= 0) goto label_0x71be8c;                           // 0x0071be68: blez $s0, 0x71be8c
    a1 = 0;                                                     // 0x0071be6c: move $a1, $zero
label_0x71be70:
    v0 = s2 + a1;                                               // 0x0071be70: addu $v0, $s2, $a1
    a0 = t0 + a1;                                               // 0x0071be74: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071be78: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071be7c: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x0071be80: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x71be70;                           // 0x0071be84: bnez $v0, 0x71be70
    *(uint8_t*)(a0) = v1;                                       // 0x0071be88: sb $v1, 0($a0)
label_0x71be8c:
    v1 = t0 + s0;                                               // 0x0071be8c: addu $v1, $t0, $s0
    if (s1 <= 0) goto label_0x71bed0;                           // 0x0071be90: blez $s1, 0x71bed0
    *(uint8_t*)(v1) = s5;                                       // 0x0071be94: sb $s5, 0($v1)
    a2 = v1 + 1;                                                // 0x0071be98: addiu $a2, $v1, 1
    if (s1 <= 0) goto label_0x71bed0;                           // 0x0071be9c: blez $s1, 0x71bed0
    a0 = 0;                                                     // 0x0071bea0: move $a0, $zero
    a1 = s1;                                                    // 0x0071bea4: move $a1, $s1
label_0x71bea8:
    v1 = a2 + a0;                                               // 0x0071bea8: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x0071beac: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x0071beb0: slt $v0, $a0, $a1
    /* nop */                                                   // 0x0071beb4: nop 
    /* nop */                                                   // 0x0071beb8: nop 
    if (v0 != 0) goto label_0x71bea8;                           // 0x0071bebc: bnez $v0, 0x71bea8
    *(uint8_t*)(v1) = 0;                                        // 0x0071bec0: sb $zero, 0($v1)
    goto label_0x71bed4;                                        // 0x0071bec4: b 0x71bed4
    a2 = sp;                                                    // 0x0071bec8: move $a2, $sp
    /* nop */                                                   // 0x0071becc: nop 
label_0x71bed0:
    a2 = sp;                                                    // 0x0071bed0: move $a2, $sp
label_0x71bed4:
    a3 = 0xf;                                                   // 0x0071bed4: addiu $a3, $zero, 0xf
label_0x71bed8:
    v0 = *(uint8_t*)(t0);                                       // 0x0071bed8: lbu $v0, 0($t0)
    a3 = a3 + -1;                                               // 0x0071bedc: addiu $a3, $a3, -1
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x0071bee0: lbu $v1, 2($t0)
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x0071bee4: lbu $a0, 1($t0)
    v0 = v0 << 0x18;                                            // 0x0071bee8: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((t0) + 3);                                 // 0x0071beec: lbu $a1, 3($t0)
    t0 = t0 + 4;                                                // 0x0071bef0: addiu $t0, $t0, 4
    v1 = v1 << 8;                                               // 0x0071bef4: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x0071bef8: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x0071befc: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x0071bf00: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x0071bf04: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x0071bf08: sw $v0, 0($a2)
    if (a3 >= 0) goto label_0x71bed8;                           // 0x0071bf0c: bgez $a3, 0x71bed8
    a2 = a2 + 4;                                                // 0x0071bf10: addiu $a2, $a2, 4
    a0 = sp;                                                    // 0x0071bf14: move $a0, $sp
    a1 = s4;                                                    // 0x0071bf18: move $a1, $s4
    func_0071ba28();  // 71ba28                                 // 0x0071bf1c: jal 0x71ba28
    s0 = s0 + -0x40;                                            // 0x0071bf20: addiu $s0, $s0, -0x40
    v0 = (s0 < 0x30) ? 1 : 0;                                   // 0x0071bf24: slti $v0, $s0, 0x30
    s1 = s1 + 0x40;                                             // 0x0071bf28: addiu $s1, $s1, 0x40
    if (v0 == 0) goto label_0x71be58;                           // 0x0071bf2c: beqz $v0, 0x71be58
    s2 = s2 + 0x40;                                             // 0x0071bf30: addiu $s2, $s2, 0x40
label_0x71bf34:
    if (s0 <= 0) goto label_0x71c000;                           // 0x0071bf34: blez $s0, 0x71c000
    v0 = 0x8000 << 16;                                          // 0x0071bf38: lui $v0, 0x8000
    t0 = sp + 0x60;                                             // 0x0071bf3c: addiu $t0, $sp, 0x60
    if (s0 <= 0) goto label_0x71bf64;                           // 0x0071bf40: blez $s0, 0x71bf64
    a1 = 0;                                                     // 0x0071bf44: move $a1, $zero
label_0x71bf48:
    v0 = s2 + a1;                                               // 0x0071bf48: addu $v0, $s2, $a1
    a0 = t0 + a1;                                               // 0x0071bf4c: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071bf50: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071bf54: addiu $a1, $a1, 1
    v0 = (a1 < s0) ? 1 : 0;                                     // 0x0071bf58: slt $v0, $a1, $s0
    if (v0 != 0) goto label_0x71bf48;                           // 0x0071bf5c: bnez $v0, 0x71bf48
    *(uint8_t*)(a0) = v1;                                       // 0x0071bf60: sb $v1, 0($a0)
label_0x71bf64:
    v1 = 0x37;                                                  // 0x0071bf64: addiu $v1, $zero, 0x37
    a0 = t0 + s0;                                               // 0x0071bf68: addu $a0, $t0, $s0
    v0 = -0x80;                                                 // 0x0071bf6c: addiu $v0, $zero, -0x80
    v1 = v1 - s0;                                               // 0x0071bf70: subu $v1, $v1, $s0
    if (v1 <= 0) goto label_0x71bfac;                           // 0x0071bf74: blez $v1, 0x71bfac
    *(uint8_t*)(a0) = v0;                                       // 0x0071bf78: sb $v0, 0($a0)
    a2 = a0 + 1;                                                // 0x0071bf7c: addiu $a2, $a0, 1
    if (v1 <= 0) goto label_0x71bfac;                           // 0x0071bf80: blez $v1, 0x71bfac
    a0 = 0;                                                     // 0x0071bf84: move $a0, $zero
    a1 = v1;                                                    // 0x0071bf88: move $a1, $v1
    /* nop */                                                   // 0x0071bf8c: nop 
label_0x71bf90:
    v1 = a2 + a0;                                               // 0x0071bf90: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x0071bf94: addiu $a0, $a0, 1
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x0071bf98: slt $v0, $a0, $a1
    /* nop */                                                   // 0x0071bf9c: nop 
    /* nop */                                                   // 0x0071bfa0: nop 
    if (v0 != 0) goto label_0x71bf90;                           // 0x0071bfa4: bnez $v0, 0x71bf90
    *(uint8_t*)(v1) = 0;                                        // 0x0071bfa8: sb $zero, 0($v1)
label_0x71bfac:
    a3 = 0;                                                     // 0x0071bfac: move $a3, $zero
    t1 = sp;                                                    // 0x0071bfb0: move $t1, $sp
    /* nop */                                                   // 0x0071bfb4: nop 
label_0x71bfb8:
    v0 = *(uint8_t*)(t0);                                       // 0x0071bfb8: lbu $v0, 0($t0)
    a3 = a3 + 1;                                                // 0x0071bfbc: addiu $a3, $a3, 1
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x0071bfc0: lbu $v1, 2($t0)
    a2 = (a3 < 0xe) ? 1 : 0;                                    // 0x0071bfc4: slti $a2, $a3, 0xe
    a0 = *(uint8_t*)((t0) + 1);                                 // 0x0071bfc8: lbu $a0, 1($t0)
    v0 = v0 << 0x18;                                            // 0x0071bfcc: sll $v0, $v0, 0x18
    a1 = *(uint8_t*)((t0) + 3);                                 // 0x0071bfd0: lbu $a1, 3($t0)
    t0 = t0 + 4;                                                // 0x0071bfd4: addiu $t0, $t0, 4
    v1 = v1 << 8;                                               // 0x0071bfd8: sll $v1, $v1, 8
    a0 = a0 << 0x10;                                            // 0x0071bfdc: sll $a0, $a0, 0x10
    v0 = v0 | a1;                                               // 0x0071bfe0: or $v0, $v0, $a1
    v1 = v1 | a0;                                               // 0x0071bfe4: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x0071bfe8: or $v0, $v0, $v1
    *(uint32_t*)(t1) = v0;                                      // 0x0071bfec: sw $v0, 0($t1)
    if (a2 != 0) goto label_0x71bfb8;                           // 0x0071bff0: bnez $a2, 0x71bfb8
    t1 = t1 + 4;                                                // 0x0071bff4: addiu $t1, $t1, 4
    goto label_0x71c030;                                        // 0x0071bff8: b 0x71c030
    a0 = sp;                                                    // 0x0071bffc: move $a0, $sp
label_0x71c000:
    v1 = sp + 4;                                                // 0x0071c000: addiu $v1, $sp, 4
    if (s0 != 0) v0 = 0;                                        // 0x0071c004: movn $v0, $zero, $s0
    a3 = 0xc;                                                   // 0x0071c008: addiu $a3, $zero, 0xc
    *(uint32_t*)(sp) = v0;                                      // 0x0071c00c: sw $v0, 0($sp)
label_0x71c010:
    a3 = a3 + -1;                                               // 0x0071c010: addiu $a3, $a3, -1
    *(uint32_t*)(v1) = 0;                                       // 0x0071c014: sw $zero, 0($v1)
    /* nop */                                                   // 0x0071c018: nop 
    /* nop */                                                   // 0x0071c01c: nop 
    /* nop */                                                   // 0x0071c020: nop 
    if (a3 >= 0) goto label_0x71c010;                           // 0x0071c024: bgez $a3, 0x71c010
    v1 = v1 + 4;                                                // 0x0071c028: addiu $v1, $v1, 4
    a0 = sp;                                                    // 0x0071c02c: move $a0, $sp
label_0x71c030:
    a1 = s4;                                                    // 0x0071c030: move $a1, $s4
    *(uint32_t*)((sp) + 0x3c) = s6;                             // 0x0071c034: sw $s6, 0x3c($sp)
    func_0071ba28();  // 71ba28                                 // 0x0071c038: jal 0x71ba28
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x0071c03c: sw $zero, 0x38($sp)
    a2 = s4;                                                    // 0x0071c040: move $a2, $s4
    a3 = 4;                                                     // 0x0071c044: addiu $a3, $zero, 4
label_0x71c048:
    v0 = *(int32_t*)(a2);                                       // 0x0071c048: lw $v0, 0($a2)
    a3 = a3 + -1;                                               // 0x0071c04c: addiu $a3, $a3, -1
    a1 = *(uint8_t*)(a2);                                       // 0x0071c050: lbu $a1, 0($a2)
    a2 = a2 + 4;                                                // 0x0071c054: addiu $a2, $a2, 4
    a0 = (unsigned)v0 >> 8;                                     // 0x0071c058: srl $a0, $v0, 8
    v1 = (unsigned)v0 >> 0x18;                                  // 0x0071c05c: srl $v1, $v0, 0x18
    v0 = (unsigned)v0 >> 0x10;                                  // 0x0071c060: srl $v0, $v0, 0x10
    *(uint8_t*)(s3) = v1;                                       // 0x0071c064: sb $v1, 0($s3)
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x0071c068: sb $v0, 1($s3)
    *(uint8_t*)((s3) + 2) = a0;                                 // 0x0071c06c: sb $a0, 2($s3)
    *(uint8_t*)((s3) + 3) = a1;                                 // 0x0071c070: sb $a1, 3($s3)
    if (a3 >= 0) goto label_0x71c048;                           // 0x0071c074: bgez $a3, 0x71c048
    s3 = s3 + 4;                                                // 0x0071c078: addiu $s3, $s3, 4
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x0071c07c: ld $s0, 0xa0($sp)
    s1 = *(int64_t*)((sp) + 0xa8);                              // 0x0071c080: ld $s1, 0xa8($sp)
    s2 = *(int64_t*)((sp) + 0xb0);                              // 0x0071c084: ld $s2, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xb8);                              // 0x0071c088: ld $s3, 0xb8($sp)
    s4 = *(int64_t*)((sp) + 0xc0);                              // 0x0071c08c: ld $s4, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xc8);                              // 0x0071c090: ld $s5, 0xc8($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x0071c094: ld $s6, 0xd0($sp)
    ra = *(int64_t*)((sp) + 0xd8);                              // 0x0071c098: ld $ra, 0xd8($sp)
    return;                                                     // 0x0071c09c: jr $ra
    sp = sp + 0xe0;                                             // 0x0071c0a0: addiu $sp, $sp, 0xe0
}