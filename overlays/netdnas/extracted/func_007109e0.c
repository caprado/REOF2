void func_007109e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007109e0: addiu $sp, $sp, -0x60
    a2 = a2 << 3;                                               // 0x007109e4: sll $a2, $a2, 3
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x007109e8: sd $s5, 0x38($sp)
    s5 = 0;                                                     // 0x007109ec: move $s5, $zero
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x007109f0: sd $s6, 0x40($sp)
    s6 = 0;                                                     // 0x007109f4: move $s6, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007109f8: sd $s0, 0x10($sp)
    t1 = t1 << 3;                                               // 0x007109fc: sll $t1, $t1, 3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00710a00: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00710a04: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00710a08: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00710a0c: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00710a10: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00710a14: sd $fp, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00710a18: sd $ra, 0x58($sp)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x00710a1c: lw $v1, 8($a1)
    v0 = *(int32_t*)((t0) + 8);                                 // 0x00710a20: lw $v0, 8($t0)
    v1 = v1 + a2;                                               // 0x00710a24: addu $v1, $v1, $a2
    *(uint32_t*)(sp) = a3;                                      // 0x00710a28: sw $a3, 0($sp)
    v0 = v0 + t1;                                               // 0x00710a2c: addu $v0, $v0, $t1
    *(uint32_t*)((sp) + 4) = v1;                                // 0x00710a30: sw $v1, 4($sp)
    if (a3 <= 0) goto label_0x710b14;                           // 0x00710a34: blez $a3, 0x710b14
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00710a38: sw $v0, 8($sp)
    v0 = 0xffff << 16;                                          // 0x00710a3c: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00710a40: dsrl32 $v0, $v0, 0
    fp = (uint64_t)a0 >> 0x20;                                  // 0x00710a44: dsrl32 $fp, $a0, 0
    s7 = a0 & v0;                                               // 0x00710a48: and $s7, $a0, $v0
    /* nop */                                                   // 0x00710a4c: nop 
label_0x710a50:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00710a50: lw $v1, 4($sp)
    s3 = s5 << 3;                                               // 0x00710a54: sll $s3, $s5, 3
    a0 = s7;                                                    // 0x00710a58: move $a0, $s7
    s5 = s5 + 1;                                                // 0x00710a5c: addiu $s5, $s5, 1
    v0 = s3 + v1;                                               // 0x00710a60: addu $v0, $s3, $v1
    s0 = *(int64_t*)(v0);                                       // 0x00710a64: ld $s0, 0($v0)
    v0 = 0xffff << 16;                                          // 0x00710a68: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00710a6c: dsrl32 $v0, $v0, 0
    s4 = s0 & v0;                                               // 0x00710a70: and $s4, $s0, $v0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x00710a74: dsrl32 $s0, $s0, 0
    func_0010f748();  // 10f748                                 // 0x00710a78: jal 0x10f748
    a1 = s4;                                                    // 0x00710a7c: move $a1, $s4
    a0 = fp;                                                    // 0x00710a80: move $a0, $fp
    a1 = s0;                                                    // 0x00710a84: move $a1, $s0
    func_0010f748();  // 10f748                                 // 0x00710a88: jal 0x10f748
    s2 = v0;                                                    // 0x00710a8c: move $s2, $v0
    a0 = s7;                                                    // 0x00710a90: move $a0, $s7
    a1 = s0;                                                    // 0x00710a94: move $a1, $s0
    func_0010f748();  // 10f748                                 // 0x00710a98: jal 0x10f748
    s1 = v0;                                                    // 0x00710a9c: move $s1, $v0
    a0 = s4;                                                    // 0x00710aa0: move $a0, $s4
    a1 = fp;                                                    // 0x00710aa4: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x00710aa8: jal 0x10f748
    s0 = v0;                                                    // 0x00710aac: move $s0, $v0
    v1 = 0 | 0x8000;                                            // 0x00710ab0: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x00710ab4: dsll $v1, $v1, 0x11
    a0 = *(int32_t*)((sp) + 8);                                 // 0x00710ab8: lw $a0, 8($sp)
    v0 = s0 + v0;  // 64-bit                                    // 0x00710abc: daddu $v0, $s0, $v0
    a1 = s1 + v1;  // 64-bit                                    // 0x00710ac0: daddu $a1, $s1, $v1
    s0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x00710ac4: sltu $s0, $v0, $s0
    s3 = s3 + a0;                                               // 0x00710ac8: addu $s3, $s3, $a0
    a0 = (uint64_t)v0 >> 0x20;                                  // 0x00710acc: dsrl32 $a0, $v0, 0
    v1 = *(int64_t*)(s3);                                       // 0x00710ad0: ld $v1, 0($s3)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00710ad4: dsll32 $v0, $v0, 0
    s2 = s2 + v0;  // 64-bit                                    // 0x00710ad8: daddu $s2, $s2, $v0
    if (s0 != 0) s1 = a1;                                       // 0x00710adc: movn $s1, $a1, $s0
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x00710ae0: sltu $v0, $s2, $v0
    s2 = s2 + v1;  // 64-bit                                    // 0x00710ae4: daddu $s2, $s2, $v1
    s1 = s1 + a0;  // 64-bit                                    // 0x00710ae8: daddu $s1, $s1, $a0
    a0 = *(int32_t*)(sp);                                       // 0x00710aec: lw $a0, 0($sp)
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x00710af0: sltu $v1, $s2, $v1
    s2 = s2 + s6;  // 64-bit                                    // 0x00710af4: daddu $s2, $s2, $s6
    s1 = s1 + v0;  // 64-bit                                    // 0x00710af8: daddu $s1, $s1, $v0
    v0 = ((unsigned)s2 < (unsigned)s6) ? 1 : 0;                 // 0x00710afc: sltu $v0, $s2, $s6
    s1 = s1 + v1;  // 64-bit                                    // 0x00710b00: daddu $s1, $s1, $v1
    v1 = (s5 < a0) ? 1 : 0;                                     // 0x00710b04: slt $v1, $s5, $a0
    *(uint64_t*)(s3) = s2;                                      // 0x00710b08: sd $s2, 0($s3)
    if (v1 != 0) goto label_0x710a50;                           // 0x00710b0c: bnez $v1, 0x710a50
    s6 = s1 + v0;  // 64-bit                                    // 0x00710b10: daddu $s6, $s1, $v0
label_0x710b14:
    v1 = *(int32_t*)((sp) + 8);                                 // 0x00710b14: lw $v1, 8($sp)
    v0 = s5 << 3;                                               // 0x00710b18: sll $v0, $s5, 3
    v0 = v0 + v1;                                               // 0x00710b1c: addu $v0, $v0, $v1
    v1 = *(int64_t*)(v0);                                       // 0x00710b20: ld $v1, 0($v0)
    v1 = v1 + s6;  // 64-bit                                    // 0x00710b24: daddu $v1, $v1, $s6
    a0 = ((unsigned)v1 < (unsigned)s6) ? 1 : 0;                 // 0x00710b28: sltu $a0, $v1, $s6
    if (a0 == 0) goto label_0x710b90;                           // 0x00710b2c: beqz $a0, 0x710b90
    *(uint64_t*)(v0) = v1;                                      // 0x00710b30: sd $v1, 0($v0)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x00710b34: lw $v0, 8($sp)
    s5 = s5 + 1;                                                // 0x00710b38: addiu $s5, $s5, 1
    s3 = s5 << 3;                                               // 0x00710b3c: sll $s3, $s5, 3
    v1 = -1;                                                    // 0x00710b40: addiu $v1, $zero, -1
    a0 = s3 + v0;                                               // 0x00710b44: addu $a0, $s3, $v0
    v0 = *(int64_t*)(a0);                                       // 0x00710b48: ld $v0, 0($a0)
    if (v0 != v1) { a0 = *(int32_t*)((sp) + 8); goto label_0x710b80; }  // 0x00710b4c: bnel $v0, $v1, 0x710b80
    /* (delay slot executed only when the branch above is taken) */  // 0x00710b50: lw $a0, 8($sp)
    v1 = a0;                                                    // 0x00710b54: move $v1, $a0
    a0 = s3;                                                    // 0x00710b58: move $a0, $s3
    a1 = -1;                                                    // 0x00710b5c: addiu $a1, $zero, -1
label_0x710b60:
    *(uint64_t*)(v1) = 0;                                       // 0x00710b60: sd $zero, 0($v1)
    v1 = v1 + 8;                                                // 0x00710b64: addiu $v1, $v1, 8
    a0 = a0 + 8;                                                // 0x00710b68: addiu $a0, $a0, 8
    v0 = *(int64_t*)(v1);                                       // 0x00710b6c: ld $v0, 0($v1)
    /* nop */                                                   // 0x00710b70: nop 
    if (v0 == a1) goto label_0x710b60;                          // 0x00710b74: beq $v0, $a1, 0x710b60
    s3 = a0;                                                    // 0x00710b78: move $s3, $a0
    a0 = *(int32_t*)((sp) + 8);                                 // 0x00710b7c: lw $a0, 8($sp)
label_0x710b80:
    v1 = s3 + a0;                                               // 0x00710b80: addu $v1, $s3, $a0
    v0 = *(int64_t*)(v1);                                       // 0x00710b84: ld $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00710b88: daddiu $v0, $v0, 1
    *(uint64_t*)(v1) = v0;                                      // 0x00710b8c: sd $v0, 0($v1)
label_0x710b90:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00710b90: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00710b94: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00710b98: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00710b9c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00710ba0: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00710ba4: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00710ba8: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00710bac: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00710bb0: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00710bb4: ld $ra, 0x58($sp)
    return;                                                     // 0x00710bb8: jr $ra
    sp = sp + 0x60;                                             // 0x00710bbc: addiu $sp, $sp, 0x60
}