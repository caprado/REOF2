void func_0070e128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070e128: addiu $sp, $sp, -0x40
    v0 = 0x107;                                                 // 0x0070e12c: addiu $v0, $zero, 0x107
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0070e130: sd $s5, 0x28($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0070e134: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070e138: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070e13c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070e140: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070e144: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070e148: sd $ra, 0x30($sp)
    a2 = *(int32_t*)((a0) + 8);                                 // 0x0070e14c: lw $a2, 8($a0)
    s4 = *(int64_t*)(a2);                                       // 0x0070e150: ld $s4, 0($a2)
    v1 = s4 & 1;                                                // 0x0070e154: andi $v1, $s4, 1
    if (v1 == 0) goto label_0x70e1bc;                           // 0x0070e158: beqz $v1, 0x70e1bc
    s5 = a1;                                                    // 0x0070e15c: move $s5, $a1
    s2 = 3;                                                     // 0x0070e160: addiu $s2, $zero, 3
    s0 = 2;                                                     // 0x0070e164: addiu $s0, $zero, 2
    v0 = s4 & s2;                                               // 0x0070e168: and $v0, $s4, $s2
    s1 = 1;                                                     // 0x0070e16c: addiu $s1, $zero, 1
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0070e170: sltu $v0, $s0, $v0
    s3 = 0x3d;                                                  // 0x0070e174: addiu $s3, $zero, 0x3d
    if (v0 != 0) s1 = s2;                                       // 0x0070e178: movn $s1, $s2, $v0
    /* nop */                                                   // 0x0070e17c: nop 
label_0x70e180:
    s0 = s0 << 1;  // 64-bit                                    // 0x0070e180: dsll $s0, $s0, 1
    a1 = s1;                                                    // 0x0070e184: move $a1, $s1
    a0 = s4;                                                    // 0x0070e188: move $a0, $s4
    func_0010f748();  // 10f748                                 // 0x0070e18c: jal 0x10f748
    s2 = s2 | s0;                                               // 0x0070e190: or $s2, $s2, $s0
    v1 = s1 + s0;  // 64-bit                                    // 0x0070e194: daddu $v1, $s1, $s0
    v0 = v0 & s2;                                               // 0x0070e198: and $v0, $v0, $s2
    s3 = s3 + -1;                                               // 0x0070e19c: addiu $s3, $s3, -1
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0070e1a0: sltu $v0, $s0, $v0
    if (s3 >= 0) goto label_0x70e180;                           // 0x0070e1a4: bgez $s3, 0x70e180
    if (v0 != 0) s1 = v1;                                       // 0x0070e1a8: movn $s1, $v1, $v0
    v1 = ~s1;                                                   // 0x0070e1ac: not $v1, $s1
    v0 = 0;                                                     // 0x0070e1b0: move $v0, $zero
    v1 = v1 + 1;                                                // 0x0070e1b4: daddiu $v1, $v1, 1
    *(uint64_t*)(s5) = v1;                                      // 0x0070e1b8: sd $v1, 0($s5)
label_0x70e1bc:
    s0 = *(int64_t*)(sp);                                       // 0x0070e1bc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070e1c0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070e1c4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070e1c8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070e1cc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070e1d0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070e1d4: ld $ra, 0x30($sp)
    return;                                                     // 0x0070e1d8: jr $ra
    sp = sp + 0x40;                                             // 0x0070e1dc: addiu $sp, $sp, 0x40
}