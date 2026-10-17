void func_005d01e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d01e0: addiu $sp, $sp, -0x30
    a2 = 0x81;                                                  // 0x005d01e4: addiu $a2, $zero, 0x81
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d01e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d01ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d01f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d01f4: move $s1, $a0
    v1 = *(int32_t*)((a0) + 0x13f0);                            // 0x005d01f8: lw $v1, 0x13f0($a0)
    s0 = a1;                                                    // 0x005d01fc: move $s0, $a1
    a3 = *(uint16_t*)((a0) + 0x1048);                           // 0x005d0200: lhu $a3, 0x1048($a0)
    a1 = s1 + 0x1050;                                           // 0x005d0204: addiu $a1, $s1, 0x1050
    v0 = v1 << 4;                                               // 0x005d0208: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d020c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0210: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0214: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d0218: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d021c: addu $v0, $v0, $a0
    *(uint16_t*)((v0) + 0x1252) = a3;                           // 0x005d0220: sh $a3, 0x1252($v0)
    v1 = *(int32_t*)((a0) + 0x13f0);                            // 0x005d0224: lw $v1, 0x13f0($a0)
    a3 = *(uint16_t*)((a0) + 0x104a);                           // 0x005d0228: lhu $a3, 0x104a($a0)
    v0 = v1 << 4;                                               // 0x005d022c: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0230: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0234: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0238: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d023c: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d0240: addu $v0, $v0, $a0
    *(uint16_t*)((v0) + 0x1254) = a3;                           // 0x005d0244: sh $a3, 0x1254($v0)
    v1 = *(int32_t*)((a0) + 0x13f0);                            // 0x005d0248: lw $v1, 0x13f0($a0)
    a3 = *(uint16_t*)((a0) + 0x104c);                           // 0x005d024c: lhu $a3, 0x104c($a0)
    v0 = v1 << 4;                                               // 0x005d0250: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0254: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d0258: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d025c: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d0260: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d0264: addu $v0, $v0, $a0
    *(uint16_t*)((v0) + 0x1256) = a3;                           // 0x005d0268: sh $a3, 0x1256($v0)
    v1 = *(int32_t*)((a0) + 0x13f0);                            // 0x005d026c: lw $v1, 0x13f0($a0)
    a3 = *(uint8_t*)((a0) + 0x104e);                            // 0x005d0270: lbu $a3, 0x104e($a0)
    v0 = v1 << 4;                                               // 0x005d0274: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d0278: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d027c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d0280: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d0284: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d0288: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0x1258) = a3;                            // 0x005d028c: sb $a3, 0x1258($v0)
    v1 = *(int32_t*)((a0) + 0x13f0);                            // 0x005d0290: lw $v1, 0x13f0($a0)
    a3 = *(uint8_t*)((a0) + 0x104f);                            // 0x005d0294: lbu $a3, 0x104f($a0)
    v0 = v1 << 4;                                               // 0x005d0298: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d029c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d02a0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d02a4: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d02a8: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x005d02ac: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0x1259) = a3;                            // 0x005d02b0: sb $a3, 0x1259($v0)
    v1 = *(int32_t*)((a0) + 0x13f0);                            // 0x005d02b4: lw $v1, 0x13f0($a0)
    v0 = v1 << 4;                                               // 0x005d02b8: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005d02bc: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005d02c0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005d02c4: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005d02c8: sll $v0, $v0, 1
    v0 = a0 + v0;                                               // 0x005d02cc: addu $v0, $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005d02d0: jal 0x107ab8
    a0 = v0 + 0x125a;                                           // 0x005d02d4: addiu $a0, $v0, 0x125a
    a0 = *(int32_t*)((s1) + 0x13f0);                            // 0x005d02d8: lw $a0, 0x13f0($s1)
    v1 = 1;                                                     // 0x005d02dc: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x005d02e0: addiu $a0, $a0, 1
    *(uint32_t*)((s1) + 0x13f0) = a0;                           // 0x005d02e4: sw $a0, 0x13f0($s1)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d02e8: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d02ec: sb $zero, 2($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d02f0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d02f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d02f8: lq $s0, 0($sp)
    return;                                                     // 0x005d02fc: jr $ra
    sp = sp + 0x30;                                             // 0x005d0300: addiu $sp, $sp, 0x30
}