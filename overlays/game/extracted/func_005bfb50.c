/** @category game/entity @status complete @author caprado */
void func_005bfb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bfb50: addiu $sp, $sp, -0x50
    v0 = 0x48 << 16;                                            // 0x005bfb54: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bfb58: sd $ra, 0x40($sp)
    v1 = 0x1468;                                                // 0x005bfb5c: addiu $v1, $zero, 0x1468
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bfb60: sq $s3, 0x30($sp)
    v0 = 0x00484d38;  // v0 + 0x4d38                            // 0x005bfb64: addiu $v0, $v0, 0x4d38
    s3 = a0;                                                    // 0x005bfb68: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bfb6c: sq $s2, 0x20($sp)
    v1 = lo = (uint64_t)s3 * v1; hi = high32;                   // 0x005bfb70: mult $v1, $s3, $v1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bfb74: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bfb78: sq $s0, 0($sp)
    s2 = a1;                                                    // 0x005bfb7c: move $s2, $a1
    s0 = v0 + v1;                                               // 0x005bfb80: addu $s0, $v0, $v1
    v0 = *(int32_t*)(s0);                                       // 0x005bfb84: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x5bfba0;                           // 0x005bfb88: beqz $v0, 0x5bfba0
    s1 = a2;                                                    // 0x005bfb8c: move $s1, $a2
    v0 = 0x48 << 16;                                            // 0x005bfb90: lui $v0, 0x48
    v0 = 0x00484530;  // v0 + 0x4530                            // 0x005bfb94: addiu $v0, $v0, 0x4530
    func_001b10e0();  // 1b10e0                                 // 0x005bfb98: jal 0x1b10e0
    a0 = v0 + v1;                                               // 0x005bfb9c: addu $a0, $v0, $v1
label_0x5bfba0:
    v0 = 0x1100;                                                // 0x005bfba0: addiu $v0, $zero, 0x1100
    if (s1 != v0) goto label_0x5bfbe8;                          // 0x005bfba4: bne $s1, $v0, 0x5bfbe8
    v0 = s3 << 3;                                               // 0x005bfba8: sll $v0, $s3, 3
    v1 = s3 << 6;                                               // 0x005bfbac: sll $v1, $s3, 6
    v0 = 0x3c << 16;                                            // 0x005bfbb0: lui $v0, 0x3c
    v1 = v1 + s3;                                               // 0x005bfbb4: addu $v1, $v1, $s3
    v0 = 0x003bf590;  // v0 + -0xa70                            // 0x005bfbb8: addiu $v0, $v0, -0xa70
    v1 = v1 << 3;                                               // 0x005bfbbc: sll $v1, $v1, 3
    v1 = v1 + s3;                                               // 0x005bfbc0: addu $v1, $v1, $s3
    v1 = v1 << 2;                                               // 0x005bfbc4: sll $v1, $v1, 2
    func_001b1fd0();  // 1b1fd0                                 // 0x005bfbc8: jal 0x1b1fd0
    a0 = v0 + v1;                                               // 0x005bfbcc: addu $a0, $v0, $v1
    v0 = s3 << 3;                                               // 0x005bfbd0: sll $v0, $s3, 3
    a1 = 8;                                                     // 0x005bfbd4: addiu $a1, $zero, 8
    func_001d3ae0();  // 1d3ae0                                 // 0x005bfbd8: jal 0x1d3ae0
    a0 = v0 + 0x1100;                                           // 0x005bfbdc: addiu $a0, $v0, 0x1100
    goto label_0x5bfbf8;                                        // 0x005bfbe0: b 0x5bfbf8
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x005bfbe4: sb $zero, 1($s2)
label_0x5bfbe8:
    a1 = 8;                                                     // 0x005bfbe8: addiu $a1, $zero, 8
    func_001d3ae0();  // 1d3ae0                                 // 0x005bfbec: jal 0x1d3ae0
    a0 = v0 + 0x1000;                                           // 0x005bfbf0: addiu $a0, $v0, 0x1000
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x005bfbf4: sb $zero, 1($s2)
label_0x5bfbf8:
    *(uint32_t*)(s0) = 0;                                       // 0x005bfbf8: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bfbfc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bfc00: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bfc04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bfc08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfc0c: lq $s0, 0($sp)
    return;                                                     // 0x005bfc10: jr $ra
    sp = sp + 0x50;                                             // 0x005bfc14: addiu $sp, $sp, 0x50
}