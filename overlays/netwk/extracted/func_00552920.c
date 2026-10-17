void func_00552920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00552920: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00552924: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00552928: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055292c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00552930: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552934: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552938: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0055293c: move $s0, $a0
    func_00546080();  // 546080                                 // 0x00552940: jal 0x546080
    a0 = 0;                                                     // 0x00552944: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x00552948: jal 0x5460a0
    a0 = 0x14;                                                  // 0x0055294c: addiu $a0, $zero, 0x14
    v0 = 0x5e << 16;                                            // 0x00552950: lui $v0, 0x5e
    v1 = s0 << 2;                                               // 0x00552954: sll $v1, $s0, 2
    v0 = 0x005db930;  // v0 + -0x46d0                           // 0x00552958: addiu $v0, $v0, -0x46d0
    v0 = v0 + v1;                                               // 0x0055295c: addu $v0, $v0, $v1
    s2 = *(int32_t*)(v0);                                       // 0x00552960: lw $s2, 0($v0)
label_0x552964:
    func_005528d0();  // 5528d0                                 // 0x00552964: jal 0x5528d0
    a0 = *(int8_t*)((s2) + 3);                                  // 0x00552968: lb $a0, 3($s2)
    v0 = *(int16_t*)((s2) + 6);                                 // 0x0055296c: lh $v0, 6($s2)
    s0 = *(int32_t*)((s2) + 8);                                 // 0x00552970: lw $s0, 8($s2)
    s1 = v0 + s3;                                               // 0x00552974: addu $s1, $v0, $s3
    func_001b6150();  // 1b6150                                 // 0x00552978: jal 0x1b6150
    a0 = s0;                                                    // 0x0055297c: move $a0, $s0
    v1 = v0 << 2;                                               // 0x00552980: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x00552984: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x00552988: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055298c: sll $v0, $v0, 1
    v1 = a0 - v0;                                               // 0x00552990: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x5529a4;                           // 0x00552994: bgez $v1, 0x5529a4
    v0 = v1 >> 1;                                               // 0x00552998: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0055299c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005529a0: sra $v0, $v0, 1
label_0x5529a4:
    a0 = (int64_t)v0 << 0x30;                                   // 0x005529a4: dsll32 $a0, $v0, 0x10
    a1 = (int64_t)s1 << 0x30;                                   // 0x005529a8: dsll32 $a1, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005529ac: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005529b0: dsra32 $a1, $a1, 0x10
    func_00552700();  // 552700                                 // 0x005529b4: jal 0x552700
    a2 = s0;                                                    // 0x005529b8: move $a2, $s0
    v1 = *(int8_t*)(s2);                                        // 0x005529bc: lb $v1, 0($s2)
    if (v1 != 0) goto label_0x5529d0;                           // 0x005529c0: bnez $v1, 0x5529d0
    /* nop */                                                   // 0x005529c4: nop 
    goto label_0x552964;                                        // 0x005529c8: b 0x552964
    s2 = s2 + 0xc;                                              // 0x005529cc: addiu $s2, $s2, 0xc
label_0x5529d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005529d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005529d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005529d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005529dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005529e0: lq $s0, 0($sp)
    return;                                                     // 0x005529e4: jr $ra
    sp = sp + 0x50;                                             // 0x005529e8: addiu $sp, $sp, 0x50
}