void func_006bdf60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006bdf60: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bdf64: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bdf68: sd $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006bdf6c: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bdf70: sd $s1, 0x30($sp)
    s2 = a0;                                                    // 0x006bdf74: move $s2, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bdf78: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006bdf7c: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006bdf80: sd $ra, 0x60($sp)
    s0 = 0;                                                     // 0x006bdf84: move $s0, $zero
    if (a3 == 0) goto label_0x6be1a0;                           // 0x006bdf88: beqz $a3, 0x6be1a0
    v0 = 0;                                                     // 0x006bdf8c: move $v0, $zero
    v0 = -1;                                                    // 0x006bdf90: addiu $v0, $zero, -1
    if (a3 != v0) { a2 = s1; goto label_0x6bdfac; }             // 0x006bdf94: bnel $a3, $v0, 0x6bdfac
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdf98: move $a2, $s1
    func_0010ae00();  // 10ae00                                 // 0x006bdf9c: jal 0x10ae00
    a0 = s1;                                                    // 0x006bdfa0: move $a0, $s1
    a3 = v0;                                                    // 0x006bdfa4: move $a3, $v0
    a2 = s1;                                                    // 0x006bdfa8: move $a2, $s1
label_0x6bdfac:
    a3 = a3 + -1;                                               // 0x006bdfac: addiu $a3, $a3, -1
    t0 = *(int8_t*)(a2);                                        // 0x006bdfb0: lb $t0, 0($a2)
    v1 = t0 + -0x30;                                            // 0x006bdfb4: addiu $v1, $t0, -0x30
    v0 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006bdfb8: sltiu $v0, $v1, 3
    if (v0 != 0) goto label_0x6bdfd4;                           // 0x006bdfbc: bnez $v0, 0x6bdfd4
    a2 = a2 + 1;                                                // 0x006bdfc0: addiu $a2, $a2, 1
    a0 = 0xd;                                                   // 0x006bdfc4: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006bdfc8: addiu $a1, $zero, 0x64
    goto label_0x6bdfec;                                        // 0x006bdfcc: b 0x6bdfec
    a2 = 0x77;                                                  // 0x006bdfd0: addiu $a2, $zero, 0x77
label_0x6bdfd4:
    v0 = 0x28;                                                  // 0x006bdfd4: addiu $v0, $zero, 0x28
    if (a3 > 0) goto label_0x6be000;                            // 0x006bdfd8: bgtz $a3, 0x6be000
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006bdfdc: mult $v0, $v1, $v0
    a0 = 0xd;                                                   // 0x006bdfe0: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006bdfe4: addiu $a1, $zero, 0x64
    a2 = 0x7e;                                                  // 0x006bdfe8: addiu $a2, $zero, 0x7e
label_0x6bdfec:
    a3 = 0;                                                     // 0x006bdfec: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bdff0: jal 0x6d3230
    t0 = 0;                                                     // 0x006bdff4: move $t0, $zero
    goto label_0x6be1a0;                                        // 0x006bdff8: b 0x6be1a0
    v0 = 0;                                                     // 0x006bdffc: move $v0, $zero
label_0x6be000:
    t0 = *(int8_t*)(a2);                                        // 0x006be000: lb $t0, 0($a2)
    a3 = a3 + -1;                                               // 0x006be004: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6be144;                           // 0x006be008: blez $a3, 0x6be144
    a2 = a2 + 1;                                                // 0x006be00c: addiu $a2, $a2, 1
    t6 = v0;                                                    // 0x006be010: move $t6, $v0
    t3 = 0x2e;                                                  // 0x006be014: addiu $t3, $zero, 0x2e
    t2 = 0x20;                                                  // 0x006be018: addiu $t2, $zero, 0x20
    t5 = (v0 < 2) ? 1 : 0;                                      // 0x006be01c: slti $t5, $v0, 2
    t4 = -0x80;                                                 // 0x006be020: addiu $t4, $zero, -0x80
    /* nop */                                                   // 0x006be024: nop 
label_0x6be028:
    if (t0 == t3) goto label_0x6be038;                          // 0x006be028: beq $t0, $t3, 0x6be038
    /* nop */                                                   // 0x006be02c: nop 
    if (t0 != t2) goto label_0x6be188;                          // 0x006be030: bne $t0, $t2, 0x6be188
    a0 = 0xd;                                                   // 0x006be034: addiu $a0, $zero, 0xd
label_0x6be038:
    if (a3 <= 0) goto label_0x6be09c;                           // 0x006be038: blez $a3, 0x6be09c
    a0 = 0;                                                     // 0x006be03c: move $a0, $zero
    t0 = *(int8_t*)(a2);                                        // 0x006be040: lb $t0, 0($a2)
    a3 = a3 + -1;                                               // 0x006be044: addiu $a3, $a3, -1
    if (t0 == t2) goto label_0x6be09c;                          // 0x006be048: beq $t0, $t2, 0x6be09c
    a2 = a2 + 1;                                                // 0x006be04c: addiu $a2, $a2, 1
    if (t0 == t3) goto label_0x6be09c;                          // 0x006be050: beq $t0, $t3, 0x6be09c
    /* nop */                                                   // 0x006be054: nop 
    t1 = 0x20;                                                  // 0x006be058: addiu $t1, $zero, 0x20
    a1 = 0x2e;                                                  // 0x006be05c: addiu $a1, $zero, 0x2e
    v1 = t0 + -0x30;                                            // 0x006be060: addiu $v1, $t0, -0x30
    /* nop */                                                   // 0x006be064: nop 
label_0x6be068:
    v0 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006be068: sltiu $v0, $v1, 0xa
    if (v0 == 0) goto label_0x6be14c;                           // 0x006be06c: beqz $v0, 0x6be14c
    v0 = a0 << 2;  // 64-bit                                    // 0x006be070: dsll $v0, $a0, 2
    v0 = v0 + a0;  // 64-bit                                    // 0x006be074: daddu $v0, $v0, $a0
    v0 = v0 << 1;  // 64-bit                                    // 0x006be078: dsll $v0, $v0, 1
    if (a3 <= 0) goto label_0x6be09c;                           // 0x006be07c: blez $a3, 0x6be09c
    a0 = v1 + v0;  // 64-bit                                    // 0x006be080: daddu $a0, $v1, $v0
    t0 = *(int8_t*)(a2);                                        // 0x006be084: lb $t0, 0($a2)
    a3 = a3 + -1;                                               // 0x006be088: addiu $a3, $a3, -1
    if (t0 == t1) goto label_0x6be09c;                          // 0x006be08c: beq $t0, $t1, 0x6be09c
    a2 = a2 + 1;                                                // 0x006be090: addiu $a2, $a2, 1
    if (t0 != a1) { v1 = t0 + -0x30; goto label_0x6be068; }     // 0x006be094: bnel $t0, $a1, 0x6be068
    /* (delay slot executed only when the branch above is taken) */  // 0x006be098: addiu $v1, $t0, -0x30
label_0x6be09c:
    if (s0 != 0) { a1 = 0; goto label_0x6be0c0; }               // 0x006be09c: bnezl $s0, 0x6be0c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006be0a0: move $a1, $zero
    if (t5 == 0) goto label_0x6be0b4;                           // 0x006be0a4: beqz $t5, 0x6be0b4
    v0 = ((unsigned)a0 < (unsigned)0x28) ? 1 : 0;               // 0x006be0a8: sltiu $v0, $a0, 0x28
    if (v0 == 0) { a0 = 0xd; goto label_0x6be15c; }             // 0x006be0ac: beqzl $v0, 0x6be15c
    /* (delay slot executed only when the branch above is taken) */  // 0x006be0b0: addiu $a0, $zero, 0xd
label_0x6be0b4:
    a0 = a0 + t6;  // 64-bit                                    // 0x006be0b4: daddu $a0, $a0, $t6
    a1 = 0;                                                     // 0x006be0b8: move $a1, $zero
    /* nop */                                                   // 0x006be0bc: nop 
label_0x6be0c0:
    v0 = a0 & 0xff;                                             // 0x006be0c0: andi $v0, $a0, 0xff
    v1 = sp + a1;                                               // 0x006be0c4: addu $v1, $sp, $a1
    v0 = v0 & 0x7f;                                             // 0x006be0c8: andi $v0, $v0, 0x7f
    a1 = a1 + 1;                                                // 0x006be0cc: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006be0d0: sb $v0, 0($v1)
    a0 = (unsigned)a0 >> 7;  // 64-bit                          // 0x006be0d4: dsrl $a0, $a0, 7
    if (a0 != 0) goto label_0x6be0c0;                           // 0x006be0d8: bnez $a0, 0x6be0c0
    /* nop */                                                   // 0x006be0dc: nop 
    if (s2 == 0) goto label_0x6be138;                           // 0x006be0e0: beqz $s2, 0x6be138
    v0 = s0 + a1;                                               // 0x006be0e4: addu $v0, $s0, $a1
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006be0e8: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x6be168;                           // 0x006be0ec: bnez $v0, 0x6be168
    a1 = a1 + -1;                                               // 0x006be0f0: addiu $a1, $a1, -1
    if (a1 <= 0) goto label_0x6be128;                           // 0x006be0f4: blez $a1, 0x6be128
    t1 = *(uint8_t*)(sp);                                       // 0x006be0f8: lbu $t1, 0($sp)
    /* nop */                                                   // 0x006be0fc: nop 
label_0x6be100:
    v0 = sp + a1;                                               // 0x006be100: addu $v0, $sp, $a1
    a0 = s2 + s0;                                               // 0x006be104: addu $a0, $s2, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006be108: lbu $v1, 0($v0)
    s0 = s0 + 1;                                                // 0x006be10c: addiu $s0, $s0, 1
    a1 = a1 + -1;                                               // 0x006be110: addiu $a1, $a1, -1
    v1 = v1 | t4;                                               // 0x006be114: or $v1, $v1, $t4
    if (a1 > 0) goto label_0x6be100;                            // 0x006be118: bgtz $a1, 0x6be100
    *(uint8_t*)(a0) = v1;                                       // 0x006be11c: sb $v1, 0($a0)
    goto label_0x6be12c;                                        // 0x006be120: b 0x6be12c
    v0 = s2 + s0;                                               // 0x006be124: addu $v0, $s2, $s0
label_0x6be128:
    v0 = s2 + s0;                                               // 0x006be128: addu $v0, $s2, $s0
label_0x6be12c:
    *(uint8_t*)(v0) = t1;                                       // 0x006be12c: sb $t1, 0($v0)
    goto label_0x6be13c;                                        // 0x006be130: b 0x6be13c
    s0 = s0 + 1;                                                // 0x006be134: addiu $s0, $s0, 1
label_0x6be138:
    s0 = s0 + a1;                                               // 0x006be138: addu $s0, $s0, $a1
label_0x6be13c:
    if (a3 > 0) goto label_0x6be028;                            // 0x006be13c: bgtz $a3, 0x6be028
    /* nop */                                                   // 0x006be140: nop 
label_0x6be144:
    goto label_0x6be1a0;                                        // 0x006be144: b 0x6be1a0
    v0 = s0;                                                    // 0x006be148: move $v0, $s0
label_0x6be14c:
    a0 = 0xd;                                                   // 0x006be14c: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006be150: addiu $a1, $zero, 0x64
    goto label_0x6be174;                                        // 0x006be154: b 0x6be174
    a2 = 0x79;                                                  // 0x006be158: addiu $a2, $zero, 0x79
label_0x6be15c:
    a1 = 0x64;                                                  // 0x006be15c: addiu $a1, $zero, 0x64
    goto label_0x6be174;                                        // 0x006be160: b 0x6be174
    a2 = 0x84;                                                  // 0x006be164: addiu $a2, $zero, 0x84
label_0x6be168:
    a0 = 0xd;                                                   // 0x006be168: addiu $a0, $zero, 0xd
    a1 = 0x64;                                                  // 0x006be16c: addiu $a1, $zero, 0x64
    a2 = 0x10;                                                  // 0x006be170: addiu $a2, $zero, 0x10
label_0x6be174:
    a3 = 0;                                                     // 0x006be174: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006be178: jal 0x6d3230
    t0 = 0;                                                     // 0x006be17c: move $t0, $zero
    goto label_0x6be1a0;                                        // 0x006be180: b 0x6be1a0
    v0 = 0;                                                     // 0x006be184: move $v0, $zero
label_0x6be188:
    a1 = 0x64;                                                  // 0x006be188: addiu $a1, $zero, 0x64
    a2 = 0x7a;                                                  // 0x006be18c: addiu $a2, $zero, 0x7a
    a3 = 0;                                                     // 0x006be190: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006be194: jal 0x6d3230
    t0 = 0;                                                     // 0x006be198: move $t0, $zero
    v0 = 0;                                                     // 0x006be19c: move $v0, $zero
label_0x6be1a0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006be1a0: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006be1a4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be1a8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006be1ac: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006be1b0: ld $s0, 0x20($sp)
    return;                                                     // 0x006be1b4: jr $ra
    sp = sp + 0x70;                                             // 0x006be1b8: addiu $sp, $sp, 0x70
}