void func_005550b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005550b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005550b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005550b8: sq $s0, 0($sp)
    func_005c5b30();  // 5c5b30                                 // 0x005550bc: jal 0x5c5b30
    s0 = a0;                                                    // 0x005550c0: move $s0, $a0
    *(uint16_t*)((s0) + 0xcb8) = v0;                            // 0x005550c4: sh $v0, 0xcb8($s0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005550c8: lw $v1, 0xbbc($s0)
    v0 = -0x801;                                                // 0x005550cc: addiu $v0, $zero, -0x801
    v0 = v1 & v0;                                               // 0x005550d0: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005550d4: sw $v0, 0xbbc($s0)
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x005550d8: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x005550dc: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x5550f0;                           // 0x005550e0: bnez $v0, 0x5550f0
    /* nop */                                                   // 0x005550e4: nop 
    goto label_0x555188;                                        // 0x005550e8: b 0x555188
    v0 = 1;                                                     // 0x005550ec: addiu $v0, $zero, 1
label_0x5550f0:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x005550f0: lw $v0, 0xf88($s0)
    v0 = v0 & 0x20;                                             // 0x005550f4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x55514c;                           // 0x005550f8: beqz $v0, 0x55514c
    /* nop */                                                   // 0x005550fc: nop 
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555100: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x00555104: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00555108: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x0055510c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00555110: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00555114: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00555118: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0055511c: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x00555120: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x55514c;                           // 0x00555124: bnez $v0, 0x55514c
    a0 = s0;                                                    // 0x00555128: move $a0, $s0
    func_00557b30();  // 557b30                                 // 0x0055512c: jal 0x557b30
    a1 = 0;                                                     // 0x00555130: move $a1, $zero
    func_00557160();  // 557160                                 // 0x00555134: jal 0x557160
    a0 = s0;                                                    // 0x00555138: move $a0, $s0
    if (v0 == 0) goto label_0x55514c;                           // 0x0055513c: beqz $v0, 0x55514c
    /* nop */                                                   // 0x00555140: nop 
    goto label_0x555188;                                        // 0x00555144: b 0x555188
    v0 = 1;                                                     // 0x00555148: addiu $v0, $zero, 1
label_0x55514c:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x0055514c: lw $v0, 0xf88($s0)
    v0 = v0 & 0x10;                                             // 0x00555150: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x555188;                           // 0x00555154: beqz $v0, 0x555188
    v0 = 0;                                                     // 0x00555158: move $v0, $zero
    func_005579b0();  // 5579b0                                 // 0x0055515c: jal 0x5579b0
    a0 = s0;                                                    // 0x00555160: move $a0, $s0
    if (v0 == 0) goto label_0x555184;                           // 0x00555164: beqz $v0, 0x555184
    /* nop */                                                   // 0x00555168: nop 
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0055516c: lw $a0, 0xbbc($s0)
    v1 = -0x801;                                                // 0x00555170: addiu $v1, $zero, -0x801
    v0 = 1;                                                     // 0x00555174: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x00555178: and $v1, $a0, $v1
    goto label_0x555188;                                        // 0x0055517c: b 0x555188
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00555180: sw $v1, 0xbbc($s0)
label_0x555184:
    v0 = 0;                                                     // 0x00555184: move $v0, $zero
label_0x555188:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555188: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055518c: lq $s0, 0($sp)
    return;                                                     // 0x00555190: jr $ra
    sp = sp + 0x20;                                             // 0x00555194: addiu $sp, $sp, 0x20
}